import {RRM} from './native.js';
import {Database, Page} from './page.js';
import {openBook} from './book.js';
export {openBook};

class Sound {
  constructor(ctx) {
    this.ctx = ctx;
    this.handles = new Set();
    this.play = this.play.bind(this);
  }
  async play(name, loop = false) {
    const {files, audio, m, signal, notify, setSkip} = this.ctx;
    const music = !!loop;
    // VO_GOED and VO_FOUT are shared by the race and the five-question quiz.
    const voice = /^(?:(?:inrac|rr)\d+|edugd|eduft)\.wav$/i.test(name);
    const get = k => m.vfs.iniGet('rrrdata/settings.ini','GAME_SETTINGS',k);
    if (get(music ? 'MUSIC' : 'EFFECTS') === '0') return;
    const level = Math.min(100, Math.max(0, Number(get(music ? 'MX_VOLUME' : 'FX_VOLUME') ?? 100)));
    const volume = 10 ** ((Math.trunc(level * 47) - 5000) / 2000);
    const key = music ? 'music' : voice ? 'voice' : null;
    const token = {};
    if (key) {
      this[key]?.stop?.();
      this[key] = token;
      if (voice) setSkip?.(null);
    }
    try {
      const bytes = await files.get('rcs',name);
      if (this.closed || signal?.aborted || (key && this[key] !== token)) return;
      const handle = audio.play(bytes,{loop,volume,channel:key || 'fx'});
      this.handles.add(handle);
      if (key) this[key] = handle;
      if (voice) setSkip?.(() => { if (this.voice === handle) this.skip(); });
      await handle.ended;
      this.handles.delete(handle);
      if (voice && this.voice === handle) this.skip();
    } catch (e) { if (!this.closed && !signal?.aborted) notify?.(name + ' — ' + e.message); }
  }
  skip() {
    this.voice?.stop?.();
    this.voice = null;
    this.ctx.setSkip?.(null);
  }
  close() {
    this.closed = true;
    this.skip();
    for (const handle of this.handles) handle.stop();
    this.handles.clear();
  }
}

function button(page, g, name, label, keys, fn, related) {
  const click = fn || (() => g.event(name));
  page.button(name,label,g.buttons.get(name),click,offset => g.event(name,offset),related);
  page.key(keys,click);
}

async function raceInfo(page, g, sound, result) {
  page.clear();
  await page.frame(result ? 'debrief.htm' : 'bri.htm');
  g.attach(page);
  if (result) g.debrief();
  else g.brief();
  const name = result ? 'debrief_pic_ok' : 'brief_pic_ok';
  button(page,g,name,result ? 'Verder' : 'Start de race',['enter',' '],() => {
    g.event(name);
    if (!g.complete) return;
    sound.skip();
    page.done('ok');
  });
  return page.wait();
}

async function splash(page, g, league) {
  page.clear();
  await page.frame(league ? 'league' + league + '.htm' : 'outro.htm');
  if (!league) {
    g.attach(page);
    g.outro();
  }
  const done = () => page.done('ok');
  page.key(['enter',' ','escape'],done);
  page.view.onclick = () => page.invoke(done);
  return page.wait();
}

async function garage(page, g) {
  page.clear();
  await page.frame('gar.htm');
  g.attach(page);
  g.garage();
  const leave = name => () => {
    g.event(name);
    if (g.complete) page.done(name === 'garage_pic_ufo' ? 'shell' : 'brief');
  };
  button(page,g,'garage_pic_ok','Naar de race',['enter',' '],leave('garage_pic_ok'));
  button(page,g,'garage_pic_ufo','Terug naar de UFO',['escape'],leave('garage_pic_ufo'));

  const update = (bought, price) => {
    const hover = bought && page.el(bought).matches(':hover');
    page.html('garage_par_price', hover ? price : '');
    for (let i = 0; i <= 4; ++i) {
      const upgrade = i === 4;
      const name = upgrade ? 'garage_pic_upgrade' : 'garage_pic_spray' + i;
      const disabled = upgrade ? g.stat(16) >= 2 || !!g.m.u8[g.player + 0x2a] : g.stat(12) === i;
      const old = page.el(name);
      const el = old.cloneNode();
      old.replaceWith(el);
      el.removeAttribute('tabindex');
      el.removeAttribute('role');
      el.classList.remove('selected');
      el.style.cursor = '';
      if (disabled) {
        if (bought === name && hover) el.onpointerleave = () => page.html('garage_par_price','');
        page.image(name, upgrade ? 'g_bo_3.jpg' : 'g_sp_' + i + '4.jpg');
        continue;
      }
      const art = g.buttons.get(name);
      page.image(name, art[0]);
      const label = upgrade ? 'Motor verbeteren' : 'Spuitbus ' + (i + 1);
      button(page,g,name,label,[],() => {
        const price = page.el('garage_par_price').innerHTML;
        page.counter = [];
        const spent = g.purchase(upgrade ? undefined : i);
        const writes = page.counter;
        page.counter = null;
        if (!spent) return;
        page.locked = true;
        const start = performance.now();
        const tick = now => {
          if (!page.panel.isConnected || page.ctx.signal?.aborted) return;
          // The rAF timestamp can precede this click within the same frame.
          const frame = Math.max(0, Math.floor((now - start) / 5));
          if (writes.length) page.html('garage_par_euro', writes[Math.min(frame,writes.length - 1)]);
          if (frame < writes.length - 1) requestAnimationFrame(tick);
          else {
            page.locked = false;
            g.run(0x417460, 0, g.browser);
            update(name, price);
          }
        };
        requestAnimationFrame(tick);
      });
    }
  };
  update();
  const action = await page.wait();
  g.leaveGarage();
  return action;
}

async function education(page, g, sound) {
  page.clear();
  const question = await page.frame('edu_top.htm',0,0,640,250);
  const stats = await page.frame('edu_left.htm',0,250,320,230);
  const numeric = await page.frame('edu_rig0.htm',320,250,320,230);
  const options = await page.frame('edu_rig1.htm',320,250,320,230);
  g.attach(page,[
    ['main',[]],
    ['edu_frm_question',page.names(question)],
    ['edu_frm_stats',page.names(stats)],
    ['edu_frm_answer',[...page.names(numeric), ...page.names(options)]]
  ]);
  g.startQuiz();
  function show() {
    g.next();
    const choice = g.quiz(0x117) === 1;
    numeric.hidden = choice;
    options.hidden = !choice;
    page.keys.clear();
    button(page,g,'btn_edu_zb','Zoekboek',['z'],async () => {
      g.event('btn_edu_zb');
      if (!(g.run(0x414ed0,g.edu) & 255)) return;
      page.panel.hidden = true;
      try { await openBook(page.ctx,page.db,sound.play); }
      finally {
        page.panel.hidden = false;
        g.run(0x414ec0,g.edu,0);
      }
    });
    function answer(name) {
      return () => {
        g.event(name);
        if (g.complete) page.done('ok');
        else if (g.run(0x414ee0, g.edu) & 255) {
          page.shadow.activeElement?.blur();
          show();
        }
      };
    }
    if (choice) {
      const hasC = !!g.m.u8[g.edu + 0x116];
      for (const prefix of ['edu_btn_', 'edu_img_', 'edu_par_']) {
        page.el(prefix + 'c').parentElement.hidden = !hasC;
      }
      for (const key of hasC ? 'abc' : 'ab') {
        const name = 'edu_btn_' + key;
        const related = ['edu_img_' + key,'edu_par_' + key];
        page.image(name,g.buttons.get(name)[0]);
        page.image(related[0],key + '_antw_0.jpg');
        button(page,g,name,key.toUpperCase() + ' ' + page.el(related[1]).textContent,[key],answer(name),related);
      }
    } else {
      g.run(0x410270,g.edu);
      for (let i = 0; i <= 9; i++) button(page,g,'btn_edu_num_' + i,String(i),[String(i)]);
      button(page,g,'btn_edu_erase','Wis laatste cijfer',['backspace','delete']);
      button(page,g,'btn_edu_ok','Antwoord geven',['enter',' '],answer('btn_edu_ok'));
    }
  }
  show();
  return page.wait();
}

export async function runRRM(ctx) {
  const db = await new Database(ctx.files).init();
  const corrections = await db.json('edu/review.json');
  const sound = new Sound(ctx);
  const g = new RRM({...ctx,play:sound.play,corrections});
  const page = new Page(ctx,db);
  try {
    g.load();
    sound.play('ijs1.wav',true);
    let next = g.fresh ? 'brief' : 'garage';
    if (ctx.mode === 4 && g.finished) {
      if (await raceInfo(page,g,sound,true) === 'abort') return {action:'shell'};
      const league = g.promote();
      if (league) {
        await splash(page,g,league);
        sound.skip();
      }
      if (g.rank === 0) {
        await splash(page,g,0);
        next = 'shell';
      } else if (!ctx.signal?.aborted) {
        await education(page,g,sound);
      }
    }
    if (!ctx.signal?.aborted && next === 'garage') next = await garage(page,g);
    let action = 'shell';
    if (!ctx.signal?.aborted && next === 'brief') {
      if (await raceInfo(page,g,sound,false) === 'ok' && g.race()) action = 'race';
    }
    if (!ctx.signal?.aborted) {
      g.save();
      await ctx.save();
    }
    return {action};
  } finally {
    sound.close();
    page.close();
  }
}
