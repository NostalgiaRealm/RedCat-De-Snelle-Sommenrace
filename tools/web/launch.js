// The exporter bundles this bootstrap and Gate into one inline module.
// The release directory, module and index are pinned in the entry page.
import { Gate } from './files.js';

const status = document.getElementById('status');
const message = text => { status.hidden = false; status.textContent = text; };
const gate = new Gate({
  busy(until) {
    const seconds = Math.max(1, Math.ceil((until - Date.now()) / 1000));
    message('De server is druk. We proberen het over ' + seconds + (seconds === 1 ? ' seconde' : ' seconden') + ' opnieuw.');
  },
  retry(error) {
    console.error(error);
    message('Laden is onderbroken. ');
    const button = document.createElement('button');
    button.className = 'action';
    button.textContent = 'Opnieuw proberen';
    status.append(button);
    button.focus();
    return new Promise(resolve => {
      button.onclick = () => {
        message('Even geduld…');
        resolve();
      };
    });
  }
});
const base = new URL('./r/' + BUILD + '/', document.baseURI).href;
const main = new URL('main.js', base).href;
const bytes = await gate.request(main, MODULE_BYTES);
globalThis.redcatLaunch = {gate, base, expectedIndex: INDEX_BYTES};
const objectURL = URL.createObjectURL(new Blob([bytes], {type:'text/javascript'}));
try {
  message('Even geduld…');
  await import(objectURL);
} catch (error) {
  console.error(error);
  message('Het spel kon niet starten. ');
  const reload = document.createElement('button');
  reload.textContent = 'Opnieuw laden';
  reload.onclick = () => location.reload();
  status.append(reload);
} finally {
  URL.revokeObjectURL(objectURL);
}
