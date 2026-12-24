// IE5 documents are the game interface. Preserve the authored layers, font
// markup, frame coordinates and intrinsic image sizes inside a scoped root.
const cp1252 = new TextDecoder('windows-1252');
const px = val => val + 'px';
const clean = val => val.trim().replace(/^.*[\\/]/, '').toLowerCase();
const css =
  ':host { position:absolute; inset:0; display:block; overflow:hidden; background:#000; }' +
  'main { position:absolute; width:640px; height:480px; transform-origin:0 0; overflow:hidden;' +
  ' font:16px/normal "Times New Roman",serif; color:black; user-select:none; touch-action:manipulation;' +
  ' -webkit-user-select:none; -webkit-tap-highlight-color:transparent; }' +
  'section { position:absolute; overflow:hidden; }' +
  'img { border:0; vertical-align:top; -webkit-user-drag:none; }' +
  'p { margin:0; }' +
  // IE sets 13 px Arial in 16 px lines (three rows at 121, 137 and 153 on
  // Windows 98). A default paragraph uses the larger body font instead.
  '[data-page="bri.htm"] p,[data-page="debrief.htm"] p:not([name=debrief_par_euro]),' +
  'p[name=par_edu_process],p[name^=edu_par_] { font:13px/16px Arial,Helvetica,sans-serif; }' +
  'p[name=par_edu_process] img { vertical-align:middle; }' +
  '[role=button],a { cursor:pointer; outline:none; }' +
  '[role=button]:focus-visible, a:focus-visible, .selected { outline:3px solid #fff000; outline-offset:0;' +
  ' box-shadow:0 0 0 5px #00326b; border-radius:4px; }' +
  '[hidden] {display:none!important;}' +
  '.book { font:13px/16px Arial,Helvetica,sans-serif; color:#fff; }' +
  '.book a { color:#64a6f6; text-decoration:underline; } .book a:hover { color:#fff; }' +
  '.book .parahead { font-size:14pt; line-height:22px; font-weight:bold; margin-bottom:18px; }' +
  '.book table { font:inherit; color:inherit; } .book p img {vertical-align:middle;}' +
  '.book ol {padding-left:22px; margin:0; font-size:12px; line-height:15px;}' +
  '.book .scroll {overflow:auto; overscroll-behavior:contain; touch-action:pan-y; scrollbar-width:thin;}' +
  '.book .scroll p:first-child:not(.parahead) {margin:0 0 6px;} .book .scroll ol br:first-child {display:none;}' +
  '.book .scroll img {vertical-align:middle;}';

export class Database {
  constructor(files) {
    this.files = files;
    this.cache = new Map();
    this.resources = new Map();
  }
  async init() {
    const resources = await this.json('db/resources.json');
    for (const row of resources) {
      const filename = row.file.slice(row.file.lastIndexOf('/') + 1);
      this.resources.set(clean(filename), filename);
    }
    return this;
  }
  path(name) {
    const filename = this.resources.get(clean(name));
    if (!filename) throw Error('RRM: onbekend bestand ' + name);
    return 'db/' + filename;
  }
  url(name) {
    const key = this.path(name);
    if (!this.cache.has(key)) this.cache.set(key, this.files.blobURL('game/' + key));
    return this.cache.get(key);
  }
  text(name) {
    const key = this.path(name);
    if (!this.cache.has(key)) this.cache.set(key, this.files.get('runtime',key).then(bytes => cp1252.decode(bytes)));
    return this.cache.get(key);
  }
  json(path) {
    if (!this.cache.has(path)) this.cache.set(path, this.files.get('runtime',path)
      .then(bytes => JSON.parse(new TextDecoder().decode(bytes))));
    return this.cache.get(path);
  }
}

export class Page {
  constructor(ctx, db) {
    this.ctx = ctx;
    this.db = db;
    this.panel = document.createElement('div');
    this.panel.setAttribute('role','group');
    this.panel.setAttribute('aria-label','De Snelle Sommenrace');
    this.shadow = this.panel.attachShadow({mode:'open'});
    this.view = document.createElement('main');
    this.view.lang = 'nl';
    const style = document.createElement('style');
    style.textContent = css;
    this.shadow.append(style, this.view);
    ctx.root.append(this.panel);
    this.resize = new ResizeObserver(() => this.fit());
    this.resize.observe(ctx.root);
    this.fit();
    this.clear();
    this.pad = null;
    this.padLoop();
  }
  fit() {
    const {clientWidth:w, clientHeight:h} = this.ctx.root;
    const scale = Math.min(w / 640, h / 480);
    this.view.style.transform = 'translate(' + px((w - 640 * scale) / 2) + ',' +
      px((h - 480 * scale) / 2) + ') scale(' + scale + ')';
  }
  get active() {
    return !this.ctx.signal?.aborted && !this.ctx.m?.host?.suspended &&
      !this.panel.hidden && !this.locked && this.panel.isConnected;
  }
  clear() {
    this.handlers?.abort();
    this.handlers = new AbortController();
    this.view.replaceChildren();
    this.keys = new Map();
    this.selected = null;
    this.locked = false;
    this.view.onclick = null;
    window.addEventListener('keydown', e => {
      if (!this.active || e.defaultPrevented || e.ctrlKey || e.altKey || e.metaKey) return;
      const key = e.key.toLowerCase();
      const direction = ['arrowleft','arrowup','arrowright','arrowdown'].indexOf(key);
      const focused = this.shadow.activeElement;
      const hit = (key === 'enter' || key === ' ') && focused?.matches('[role=button],a') ?
        () => focused.click() : this.keys.get(key);
      if (!hit && direction < 0) return;
      e.preventDefault();
      if (e.repeat && direction < 0) return;
      if (hit) this.invoke(hit);
      else this.arrow(direction);
    }, {signal:this.handlers.signal});
  }
  close() {
    this.handlers.abort();
    cancelAnimationFrame(this.padID);
    this.resize.disconnect();
    this.panel.remove();
  }
  key(keys, fn) { for (const key of keys) this.keys.set(key, fn); }
  invoke(fn) {
    if (!this.active || !fn) return;
    try {
      const task = fn();
      if (task?.catch) task.catch(err => this.fail(err));
    } catch (err) { this.fail(err); }
  }
  fail(err) { if (!this.ctx.signal?.aborted) this.reject?.(err); }
  wait() {
    return new Promise((resolve, reject) => {
      const abort = () => resolve('abort');
      this.done = val => {
        this.ctx.signal?.removeEventListener('abort', abort);
        this.locked = true;
        resolve(val);
      };
      this.reject = reject;
      if (this.ctx.signal?.aborted) abort();
      else this.ctx.signal?.addEventListener('abort', abort, {once:true});
    });
  }
  arrow(dir) {
    const list = [...this.view.querySelectorAll('[role=button],a')].filter(el => el.getClientRects().length);
    if (!list.length) return;
    const from = this.shadow.activeElement;
    const center = el => {
      const r = el.getBoundingClientRect();
      return [r.left + r.width / 2, r.top + r.height / 2];
    };
    let next;
    if (list.includes(from)) {
      const [x,y] = center(from);
      const scores = list.map(el => {
        const [u,v] = center(el);
        const along = [x-u, y-v, u-x, v-y][dir], across = Math.abs(dir % 2 ? u-x : v-y);
        return {el, score:along > 1 ? along + across * 2.5 : Infinity};
      }).sort((a,b) => a.score - b.score);
      const inc = dir < 2 ? -1 : 1;
      next = isFinite(scores[0].score) ? scores[0].el : list[(list.indexOf(from) + inc + list.length) % list.length];
    } else next = list[0];
    this.selected?.classList.remove('selected');
    this.selected = next;
    next.classList.add('selected');
    next.focus({preventScroll:true});
  }
  padLoop() {
    this.padID = requestAnimationFrame(() => this.padLoop());
    const pad = Array.from(navigator.getGamepads?.() || []).find(Boolean);
    if (!pad) { this.pad = null; return; }
    const down = i => pad.buttons[i]?.pressed;
    const state = {
      left:down(14) || pad.axes[0] < -0.5, up:down(12) || pad.axes[1] < -0.5,
      right:down(15) || pad.axes[0] > 0.5, down:down(13) || pad.axes[1] > 0.5,
      ok:down(0), back:down(1), erase:down(3), prev:down(4), next:down(5)
    };
    const previous = this.pad;
    this.pad = state;
    if (!this.active || !previous) return;
    const pressed = k => state[k] && !previous[k];
    const dir = ['left','up','right','down'].findIndex(pressed);
    if (dir >= 0) this.arrow(dir);
    if (pressed('ok')) {
      const focused = this.shadow.activeElement;
      if (focused?.matches('[role=button],a')) focused.click();
      else if (this.keys.has('enter')) this.invoke(this.keys.get('enter'));
      else this.arrow(0);
    }
    if (pressed('back')) this.invoke(this.keys.get('escape') || this.keys.get('backspace'));
    if (pressed('erase')) this.invoke(this.keys.get('backspace'));
    if (pressed('prev')) this.invoke(this.keys.get('pageup'));
    if (pressed('next')) this.invoke(this.keys.get('pagedown'));
  }
  async frame(name, left = 0, top = 0, width = 640, height = 480) {
    const markup = await this.db.text(name);
    // Keep IE's unitless absolute-position CSS, suppress historical protocol
    // fetches and leave navigation to the frame-specific game callbacks.
    const html = markup.replace(/<iframe\b[\s\S]*?<\/iframe>/gi, '')
      .replace(/<base\b[^>]*>/gi, '')
      .replace(/\b(src|background|href)\s*=/gi, 'data-$1=')
      .replace(/((?:left|top|right|bottom|width|height)\s*:\s*-?\d+)(?=\s*[;"'])/gi, '$1px');
    const doc = new DOMParser().parseFromString(html, 'text/html');
    const section = document.createElement('section');
    section.dataset.page = name;
    Object.assign(section.style, {left:px(left),top:px(top),width:px(width),height:px(height)});
    const {body} = doc;
    if (body.bgColor) section.style.backgroundColor = body.bgColor === '0' ? '#000' : body.bgColor;
    if (body.text) section.style.color = body.text;
    if (body.dataset.background) section.style.backgroundImage = 'url("' + (await this.db.url(body.dataset.background)) + '")';
    await Promise.all([...body.querySelectorAll('img[data-src]')].map(async el => {
      el.setAttribute('src', await this.db.url(el.dataset.src));
      el.alt = '';
      el.draggable = false;
    }));
    section.append(...body.childNodes);
    this.view.append(section);
    return section;
  }
  names(root = this.view) {
    return [...root.querySelectorAll('[name]')].map(e => ({name:e.getAttribute('name'),tag:e.tagName}));
  }
  el(name) { return this.view.querySelector('[name="' + name + '"]'); }
  image(name, value) {
    const el = this.el(name);
    if (el && value) this.setImage(el, value);
  }
  setImage(el, value) {
    el.dataset.asset = value;
    this.db.url(value).then(url => {
      if (el.dataset.asset === value) el.src = url;
    }).catch(err => this.fail(err));
  }
  html(name, value) {
    if (this.counter && name === 'garage_par_euro') {
      this.counter.push(value);
      return;
    }
    const el = this.el(name);
    if (!el) return;
    // Keep the markup generated by the executable. Never parse player text
    // as HTML, and resolve the embedded approximation symbol case-insensitively.
    if (name === 'par_edu_name') {
      const font = document.createElement('font');
      font.face = 'Arial'; font.size = '+1'; font.color = 'white';
      font.textContent = this.ctx.profile.name;
      el.replaceChildren(font);
    } else {
      const tpl = document.createElement('template');
      tpl.innerHTML = value.replace(/<euro>/gi, '€').replace(/<ong>/gi, '<img src="ong.gif">');
      for (const img of tpl.content.querySelectorAll('img[src]')) {
        const src = img.getAttribute('src');
        img.removeAttribute('src');
        this.setImage(img, src);
      }
      el.replaceChildren(tpl.content);
    }
  }
  text(name, value) {
    const el = this.el(name);
    if (el) el.textContent = value;
  }
  button(name, label, art, fn, event, related = []) {
    const el = this.el(name);
    if (!el) throw Error('RRM: knop ' + name);
    // The text's absolute layer is taller than its paragraph. Make the
    // whole choice clickable, including the space below the text.
    const group = [el, ...related.map(key => this.el(key)).filter(Boolean)
      .map(node => node.tagName === 'P' ? node.parentElement : node)];
    const within = node => node instanceof Node && group.some(target => target.contains(node));
    el.setAttribute('role','button');
    el.setAttribute('aria-label', label);
    el.tabIndex = 0;
    el.alt = label;
    const show = state => {
      if (art?.[state]) this.image(name, art[state]);
    };
    const enter = () => { show(1); this.invoke(() => event?.(0x1c)); };
    const leave = () => { show(0); this.invoke(() => event?.(0x20)); };
    el.onfocus = enter;
    el.onblur = () => { el.classList.remove('selected'); leave(); };
    for (const target of group) {
      target.style.cursor = 'pointer';
      target.draggable = false;
      target.onpointerenter = e => { if (!within(e.relatedTarget)) enter(); };
      target.onpointerleave = e => { if (!within(e.relatedTarget)) leave(); };
      target.onpointerdown = e => {
        if (e.button !== 0 || !this.active) return;
        e.preventDefault();
        show(2);
        this.invoke(() => event?.(0x24));
      };
      target.onpointercancel = leave;
      target.onpointerup = e => {
        show(e.pointerType === 'touch' ? 0 : 1);
        this.invoke(() => event?.(0x28));
      };
      target.onclick = e => { e.preventDefault(); e.stopPropagation(); this.invoke(fn); };
    }
  }
}
