// RRM.EXE 1.0.2.2. Addresses are image VAs. See original-game-decompiled/docs/
// interface.md and education.md for the packed ABI and the original message loops.
const GAME = 'rrrdata/game.ini';
const SETTINGS = 'rrrdata/settings.ini';
const KEY = 'GAME_SETTINGS';
const file = path => 'rrrdata/' + path.replace(/^.*[\\/]/, '').toLowerCase();

export class RRM {
  constructor({m, profile, mode, play, corrections = [], seed}) {
    this.m = m;
    this.profile = profile;
    this.mode = mode;
    this.play = play;
    this.vfs = m.vfs;
    this.slot = file('slot' + (profile.savegame ?? profile.slot) + '.sav');
    this.fixes = new Map(corrections.map(x => [file(x.source) + ':' + x.id, x.proposed]));
    this.controls = new Map();
    this.elements = new Map();
    this.docMemory = [];
    this.player = this.alloc(0xac);
    this.ui = this.alloc(0x3ae);
    this.edu = this.alloc(0x1b7);
    this.phase = this.alloc(0x20);
    this.put(0x476244, this.player);
    this.put(0x47623c, this.ui);
    this.put(0x476238, this.edu);
    this.put(0x476240, this.alloc(14));
    this.put(0x4752e8, seed ?? (Date.now() ^ (Math.random() * 0x100000000)));
    this.install();
    // Global constructors for the four operation and four subject names.
    this.run(0x414f50);
    this.run(0x4150e0);
  }

  alloc(size) { return this.m.heap.alloc(size, true); }
  get(addr) { return this.m.view.getInt32(addr, true); }
  put(addr, n) { this.m.view.setInt32(addr, n, true); }
  str(addr) { return addr ? this.m.cstr(addr) : ''; }
  string(addr) { return this.str(this.get(addr + 4)); }
  run(va, self = 0, ...args) { return this.m.call(va, args, self); }
  stat(offset) { return this.get(this.player + offset); }
  quiz(offset) { return this.get(this.edu + offset); }
  get balance() { return this.stat(0); }
  get league() { return this.stat(8); }
  get rank() { return this.run(0x415a70, this.run(0x4189d0, this.ui, 0)); }
  get fresh() { return !!this.m.u8[this.player + 0x28]; }
  get finished() { return !!this.m.u8[this.player + 0x29]; }
  get complete() { return !!(this.run(0x4188e0, this.ui) & 255); }

  // This CRT predates the Windows dynamic runtime. Give the linked string
  // methods a heap and narrow printf, leaving copies, refcounts and swaps in x86.
  install() {
    const {m, vfs} = this;
    const hook = (va, pop, fn) => m.hook(va, pop, (esp, ecx) =>
      fn(n => this.get(esp + n * 4), ecx) ?? 0);
    const ignore = () => 0;
    const fmt = (a, fixed) => {
      let i = fixed;
      const text = this.str(a(i)).replace(/%(-?)(0?)(\d*)([sdicu%])/g,
        (_, left, zero, width, type) => {
          if (type === '%') return type;
          const n = a(++i);
          const val = type === 's' ? this.str(n) : type === 'c' ? String.fromCharCode(n)
            : String(type === 'u' ? n >>> 0 : n);
          return left ? val.padEnd(+width) : val.padStart(+width, zero || ' ');
        });
      return m.writeCStr(a(1), text, fixed === 3 ? a(2) : 0x10000);
    };
    hook(0x44ddbf, 0, a => this.alloc(a(1)));
    hook(0x44d596, 0, a => m.heap.release(a(1)));
    hook(0x44de3a, 0, ignore); // atexit, the entire guest is discarded on exit
    hook(0x44e295, 0, a => fmt(a, 3));
    hook(0x44e2e6, 0, a => fmt(a, 2));
    hook(0x4262e6, 0, ignore); // debug.txt log
    hook(0x4265ba, 0, a => { throw Error('RRM: ' + this.str(a(1))); });
    hook(0x44e369, 8, () => { throw Error('RRM: missing document or field'); });

    let path, fields;
    const read = a => {
      const section = this.str(a(1)), key = this.str(a(2));
      if (section.toLowerCase() === 'edu') {
        const fix = this.fixes.get(path + ':' + key);
        if (fix) return fix;
      }
      if (section.toLowerCase() === 'racer0' && key.toLowerCase() === 'object3') return 'knikkerzak';
      return vfs.iniGet(path, section, key) ?? '';
    };
    hook(0x429520, 0, a => { path = file(this.str(a(1))); });
    hook(0x42960e, 0, a => { vfs.iniSet(path, this.str(a(1)), this.str(a(2)), this.str(a(3))); return 1; });
    hook(0x429647, 0, a => { vfs.iniSet(path, this.str(a(1)), this.str(a(2)), String(a(3))); return 1; });
    hook(0x42969a, 0, a => parseInt(read(a), 10) || 0);
    hook(0x4296d4, 0, a => m.writeCStr(a(3), read(a), a(4)));
    // Keep empty fields and all Dutch punctuation, including decimal commas.
    hook(0x429719, 0, a => {
      fields = this.str(a(1)).split(this.str(a(2)));
      return fields.length;
    });
    hook(0x42988c, 0, a => parseInt(fields[a(1)], 10) || 0);
    hook(0x4298db, 0, a => m.writeCStr(a(2), fields[a(1)] ?? '', a(3)));
    hook(0x41b5b0, 0, () => {
      const bytes = vfs.read(this.fresh ? file('gamenew.sav') : this.slot);
      if (!bytes) throw Error('RRM: ontbrekend spelbestand');
      vfs.write(GAME, bytes.slice());
      if (this.fresh) this.copySlot();
    });
    hook(0x41b7f0, 0, () => this.copySlot());
    hook(0x425960, 0, () => {
      this.profile.stage = this.stat(0x78);
      // 41b3b0 writes 667 on victory but skips its normal points copy.
      // Use the same racer and score getter 41be60 just used for the slot.
      this.profile.points = this.profile.stage === 667
        ? this.run(0x41dfe0, this.run(0x4189d0, this.ui, 0))
        : this.stat(0x74);
      return 1;
    });

    const audio = (a, loop) => {
      this.play(this.str(a(2)), loop);
      // Consume the C++ string passed by value, including any shared ownership.
      const p = a(2) - 1;
      if (p > 0) {
        if (m.u8[p] === 0 || m.u8[p] === 255) m.heap.release(p);
        else m.u8[p]--;
      }
      return 1;
    };
    hook(0x41ac90, 28, a => audio(a, false));
    hook(0x41ae80, 16, a => audio(a, true));
    // Browser property setters. The original code resolves names through
    // browser/doc vectors and reaches these with an MSHTML wrapper in ECX.
    this.buttons = new Map();
    hook(0x4455c0, 0, a => {
      const name = this.str(a(2));
      const art = [3, 4, 5].map(i => this.str(a(i)));
      this.buttons.set(name, art);
      this.page.image(name, art[0]);
      return 1;
    });
    hook(0x444ea0, 4, (a, obj) => this.render(obj, 'image', this.str(a(1))));
    hook(0x446290, 4, (a, obj) => this.render(obj, 'html', this.str(a(1))));
    hook(0x446330, 4, (a, obj) => this.render(obj, 'text', this.str(a(1))));
    m.api('USER32.DLL!SetFocus', 1, ignore);
    hook(0x42cb21, 0, ignore);
    hook(0x42a9fe, 0, ignore);
    hook(0x42a991, 0, ignore);
    hook(0x4434d0, 0, () => this.browser);
    this.browserVt = this.alloc(0x18);
    this.put(this.browserVt + 0x14, m.makeThunk('RRM::NavigateMain', 4, ignore));
    hook(0x426a33, 0, ignore);
    hook(0x41ccc0, 0, ignore);
    hook(0x41cd50, 8, a => {
      const result = a(1), url = this.string(a(2));
      const data = this.alloc(url.length + 2) + 1;
      m.writeCStr(data, url);
      this.put(result + 4, data);
      this.put(result + 8, url.length);
      this.put(result + 12, url.length);
      return result;
    });
    this.docVt = this.alloc(0x24);
    this.put(this.docVt + 0x20, m.makeThunk('RRM::Navigate', 4, (esp, doc) => {
      this.replaced = doc;
      this.answerFrame = this.str(this.get(esp + 4));
      return 1;
    }));
    const dd = this.alloc(4), vt = this.alloc(0x2c);
    this.put(0x47788c, dd);
    this.put(dd, vt);
    this.put(vt + 0x28, m.makeThunk('RRM::FlipToGDISurface', 4, ignore));
    hook(0x4146b0, 0, ignore); // answer C visibility read from +116
    hook(0x414990, 0, ignore);
    hook(0x4263ae, 0, ignore);
    // The guest pumps messages until five milliseconds have passed between
    // writes to garage_par_euro. Capture those writes and animate in the DOM.
    let ticks = 0;
    m.api('KERNEL32.DLL!GetTickCount', 0, () => ticks += 6);
    hook(0x42aa3d, 0, ignore);
    hook(0x42bf40, 0, ignore);
    hook(0x42acf4, 0, a => this.put(a(3), this.polls++ === 0 ? 1 : 0));
    hook(0x42c10d, 0, () => {
      if (this.continuing) m.u8[this.ui + 0x39d] = 1;
    });
  }

  copySlot() { this.vfs.write(this.slot, this.vfs.read(GAME).slice()); }

  load() {
    const {vfs, profile, player, ui, mode} = this;
    const set = (key, val) => vfs.iniSet(SETTINGS, KEY, key, String(val));
    set('GROEP', profile.group);
    set('SAVEGAME', profile.savegame ?? profile.slot);
    set('PLAYER_NAME', profile.name);
    this.put(player + 0x74, profile.points);
    this.put(player + 0x78, profile.stage);
    this.run(0x418900, ui, mode);
    this.run(0x41c230, player);
    this.run(0x41c180, player);
    this.run(0x41b9b0, player);
    if (this.league < 1 || this.league > 3) throw Error('RRM: ongeldige klasse');
  }

  save() { this.run(0x41be60, this.player); }
  reset() { this.run(0x4188d0, this.ui); }
  race() { this.run(0x405930); return this.run(0x418930, this.ui) === 1; }

  openPhase(init) {
    this.reset();
    this.run(init, this.phase);
    this.run(this.get(this.browser + 0x4d), 0, this.browser, 0, 0);
  }

  brief() { this.openPhase(0x402130); }
  debrief() { this.openPhase(0x402830); }

  promote() {
    // The guest clears the continue latch on entering its blocking loop.
    // Deliver the queued click there, then present the modal page until the
    // next real input before advancing the outer phase.
    const shown = this.stat(0x14);
    this.polls = 0;
    this.continuing = true;
    try { this.run(0x402b60, this.phase); }
    finally { this.continuing = false; }
    if (shown !== this.stat(0x14)) {
      this.run(0x406410, 0, this.browser, 0, 0);
      return shown;
    }
  }

  outro() { this.openPhase(0x4055b0); }

  garage() {
    this.reset();
    this.run(0x40d1b0, 0, this.browser, 0, 0);
  }

  leaveGarage() {
    // 405290 clears the temporary upgrade latch. 405510 then runs
    // WriteCartColors (404e10) for all four CharData records. The next
    // briefing preserves those colours when it assigns the new opponents.
    this.run(0x41c310, this.player, 0);
    this.put(this.phase + 4, 0); // browser memory belongs to attach()
    this.run(0x405510, this.phase);
  }

  event(name, offset = 8) {
    const target = this.controls.get(name);
    if (!target) return;
    const fn = this.get(target + offset);
    if (fn) this.run(fn, 0, target);
  }

  purchase(color) {
    const before = this.balance;
    this.event(color === undefined ? 'garage_pic_upgrade' : 'garage_pic_spray' + color);
    if (this.run(0x41a5f0, this.ui) & 255) {
      this.run(0x41a550, this.ui, this.stat(12), this.browser);
      this.run(0x41a5e0, this.ui, 0);
      const cost = Number(this.vfs.iniGet(file('garage.ini'), 'general', 'changecolour' + this.league));
      this.run(0x418a10, this.ui, cost, this.browser);
    }
    return before - this.balance;
  }

  startQuiz() {
    this.reset();
    this.run(0x40f090, this.edu);
    const bank = file(this.str(this.edu + 4));
    const count = +this.vfs.iniGet(bank, 'edu', 'count');
    if (!count || !this.quiz(0x127) || !this.quiz(0x173)) throw Error('RRM: onvolledige rekenopgaven ' + bank);
    // 40f22c already persisted the next bank for the next quiz. 40fd28
    // needs the current zero-based subject to avoid labeling bank 4 Optellen.
    this.put(this.edu + 0x14f, this.quiz(0x14f) - 1);
    this.put(this.edu, this.browser);
    this.run(0x406530, 0, this.browser, 0, 0);
  }

  next() {
    this.put(this.edu, this.browser);
    this.run(0x414ef0, this.edu, 0);
    this.replaced = 0;
    this.run(0x411470, this.edu);
    if (this.replaced) this.run(this.get(this.replaced + 0x14), 0, this.replaced);
  }

  render(obj, type, value) {
    const name = this.elements.get(obj);
    if (name) this.page[type](name, value);
  }

  // Rebuild only the name collections accessed by RRM. An entry contains
  // an MSVC string followed by the wrapper pointer. +38 is the owning doc.
  attach(page, frames = [['main', page.names()]]) {
    const {m} = this;
    this.page = page;
    for (const p of this.docMemory) m.heap.release(p);
    this.docMemory.length = 0;
    this.buttons.clear();
    this.controls.clear();
    this.elements.clear();
    const alloc = size => {
      const ptr = this.alloc(size);
      this.docMemory.push(ptr);
      return ptr;
    };
    const vec = (at, entries) => {
      let e = alloc(entries.length * 20);
      this.put(at, e);
      for (const [name, ptr] of entries) {
        const data = alloc(name.length + 2) + 1;
        m.writeCStr(data, name);
        this.put(e + 4, data);
        this.put(e + 8, name.length);
        this.put(e + 12, name.length);
        this.put(e + 16, ptr);
        e += 20;
      }
      this.put(at + 4, e);
      this.put(at + 8, e);
    };
    this.browser = alloc(0x100);
    this.put(this.browser, this.browserVt);
    this.put(this.phase + 4, this.browser);
    vec(this.browser + 0x5e, frames.map(([frame, names]) => {
      const doc = alloc(0xb0);
      this.put(doc, this.docVt);
      this.put(doc + 0x2e, this.browser);
      for (const [tag, offset] of [['IMG', 0x76], ['P', 0x96], ['A', 0x56], ['INPUT', 0x36]]) {
        vec(doc + offset, names.filter(item => item.tag === tag).map(({name}) => {
          const obj = alloc(0x74);
          this.put(obj + 0x38, doc);
          this.controls.set(name, obj);
          this.elements.set(obj, name);
          return [name, obj];
        }));
      }
      return [frame, doc];
    }));
  }
}
