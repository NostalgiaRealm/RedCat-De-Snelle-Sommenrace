import {Database, Page} from './page.js';

// Page offsets index the original Windows-1252 bytes. Each byte becomes
// exactly one UTF-16 code unit. Keep the chapter formatting and nested links.
export function article(source, section) {
  return source.slice(section.offset, section.end)
    .replace(/^[\s\S]*?<br\s*\/?>/i, '')
    .replace(/<\/p>[\s\S]*$/i, '')
    .replace(/<euro>/gi, '€')
    .replace(/<ong>/gi, '<img src="ong.gif">')
    .trim();
}

export function linkTarget(page, target) {
  if (target === 'ch01pa12' && ['ch02pa03','ch03pa03'].includes(page)) return 'ch01pa13';
  if (page === 'ch02pa05' && target === 'ch04pa04') return 'ch02pa04';
  return target;
}

export async function openBook(ctx, shared, play) {
  const db = shared || await new Database(ctx.files).init();
  const book = await db.json('db/book.json');
  const page = new Page(ctx, db);
  let group = Math.min(8, Math.max(3, Number(ctx.profile?.group) || 3));
  let content, current = 'index', history = [];
  const entries = () => book.index.filter(x => x.group === group).map(x => x.target);
  const texture = (stem, i) => stem + '_' + i + '.jpg';
  const sound = play || (async name => {
    try {
      const fx = ctx.m?.vfs?.iniGet('rrrdata/settings.ini','GAME_SETTINGS','EFFECTS');
      if (fx !== '0') ctx.audio.play(await ctx.files.get('rcs',name), {channel:'fx'});
    } catch (e) { ctx.notify?.(e.message); }
  });

  async function show(item) {
    page.locked = true;
    const topic = book.sections[item];
    const filename = topic ? 'zbempty.htm' : item === 'help' ? 'zbhelp.htm' :
      'index_grp0' + group + '_blz01.html';
    const panel = await page.frame(filename, 15, 68, 613, 353);
    panel.classList.add('scroll');
    content?.remove();
    content = panel;
    current = item;
    page.text('paraGameName', 'Groep ' + group);
    page.text('paraIndexLevel', topic ? topic.title : item === 'help' ? 'Help' : 'Inhoud');
    if (topic) {
      const source = await db.text(topic.file);
      page.text('subjTitle', topic.title);
      page.html('subjBody', article(source, topic));
      const img = page.el('imgContent');
      if (topic.picture && !/naam van plaatje/i.test(topic.picture)) {
        page.image('imgContent', topic.picture);
        img.alt = topic.title;
      } else {
        img.hidden = true;
        page.el('subjBody').closest('td').nextElementSibling.hidden = true;
      }
    }
    for (const a of panel.querySelectorAll('a')) {
      const target = linkTarget(item, (a.dataset.href || a.getAttribute('href') || '').split('#').pop().toLowerCase());
      if (!book.sections[target]) continue;
      a.setAttribute('href', '#' + target);
      a.onclick = e => {
        e.preventDefault();
        page.invoke(() => {
          sound('Click4.wav');
          if (current !== 'index') history.push(current);
          return show(target);
        });
      };
    }
    page.locked = false;
  }
  function turn(delta) {
    const list = entries();
    const pos = list.indexOf(current);
    if (delta < 0 && history.length) return show(history.pop());
    history = [];
    if (current === 'help') return show('index');
    if (pos < 0) return show(delta > 0 ? list[0] : list.at(-1));
    return show(list[pos + delta] || 'index');
  }
  function change(delta) {
    history = [];
    group = 3 + (group - 3 + delta + 6) % 6;
    return show('index');
  }
  function button(name, label, art, fn, keys = []) {
    const states = [0,1,2].map(n => texture(art,n));
    const action = () => { sound('Click4.wav'); return fn(); };
    page.image(name, states[0]);
    page.button(name,label,states,action);
    page.key(keys,action);
  }
  try {
    page.view.classList.add('book');
    document.body.dataset.book = '';
    const outer = await page.frame('zoekboek.htm');
    // frame() has removed the old IFRAMEs. Their now-empty z-index 10
    // holder would intercept taps meant for the replacement index links.
    outer.querySelector('#content')?.remove();
    button('btnPrevGame','Vorige groep','paw_li',() => change(-1),['[']);
    button('btnNextGame','Volgende groep','paw_re',() => change(1),[']']);
    button('btnHelp','Help','help',() => { history = []; return show('help'); },['h']);
    button('btnUFO', shared ? 'Terug naar de som' : 'Terug naar de UFO', shared ? 'spel' : 'ufo',
      () => page.done('close'),['escape']);
    button('btnIndex','Inhoud','inhoud',() => { history = []; return show('index'); },['i']);
    button('btnPrev','Vorige bladzijde','cir_li',() => turn(-1),['pageup','backspace']);
    button('btnNext','Volgende bladzijde','cir_re',() => turn(1),['pagedown']);
    await show('index');
    await page.wait();
  } finally { delete document.body.dataset.book; page.close(); }
}
