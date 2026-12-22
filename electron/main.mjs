// Offline app lifecycle adapted from Bear's Imagine That! 2c104e0.
// The web export owns the whole game, controls, choices and saves.
import {app,BrowserWindow,dialog,Menu,protocol,session} from 'electron';
import {mkdirSync,readFileSync} from 'node:fs';
import path from 'node:path';
import {acceptsNavigation,makeHandler,scheme,origin} from './protocol.mjs';

const title='RedCat Rekenen 2 – De Snelle Sommenrace';
const appRoot=app.getAppPath();
const icon=path.join(appRoot,'icon.png');
const {entries}=JSON.parse(readFileSync(path.join(appRoot,'manifest.json'),'utf8'));
protocol.registerSchemesAsPrivileged([{scheme,privileges:{
  standard:true,secure:true,supportFetchAPI:true,stream:true,corsEnabled:true
}}]);
// Wine and DXVK can display the menus but lose WebGL on the race.
// Use ANGLE's Vulkan path on Wine, as in SuperKarts eb1c3463.
// Keep Chromium's native defaults and renderer sandbox on real Windows.
if(process.platform==='win32'&&process.env.WINELOADER&&process.env.WINECONFIGDIR){
  app.commandLine.appendSwitch('use-angle','vulkan');
}
app.setName(title);
const profile=process.env.REDCAT_USER_DATA||path.join(app.getPath('appData'),'RedCat Sommenrace');
if(!path.isAbsolute(profile))throw Error('Kies een volledig pad voor REDCAT_USER_DATA.');
mkdirSync(profile,{recursive:true});
app.setPath('userData',profile);
app.setPath('sessionData',profile);

let win;
const local=url=>acceptsNavigation(url,entries);
function fail(error){
  console.error(error);
  dialog.showErrorBox(title,'Het spel kon niet starten.\n'+error.message);
  app.quit();
}
async function start(){
  const s=session.defaultSession;
  protocol.handle(scheme,await makeHandler(path.join(process.resourcesPath,'game'),entries));
  const ok=(contents,permission)=>permission==='fullscreen' && win?.webContents===contents && local(contents.getURL());
  s.setPermissionRequestHandler((contents,permission,reply)=>reply(ok(contents,permission)));
  s.setPermissionCheckHandler(ok);
  s.webRequest.onBeforeRequest({urls:['http://*/*','https://*/*','ws://*/*','wss://*/*','file://*/*']},
    (_details,reply)=>reply({cancel:true}));
  s.on('will-download',event=>event.preventDefault());
  Menu.setApplicationMenu(process.platform==='darwin'?Menu.buildFromTemplate([
    {label:'RedCat',submenu:[{role:'about',label:'Over RedCat'},{type:'separator'},{role:'quit',label:'Stop RedCat'}]},
    {label:'Wijzig',submenu:[{role:'cut',label:'Knip'},{role:'copy',label:'Kopieer'},{role:'paste',label:'Plak'},{role:'selectAll',label:'Selecteer alles'}]},
    {label:'Weergave',submenu:[{role:'togglefullscreen',label:'Volledig scherm'}]}
  ]):null);
  win=new BrowserWindow({title,icon,width:1024,height:768,minWidth:480,minHeight:320,
    backgroundColor:'#061b39',show:false,
    webPreferences:{sandbox:true,contextIsolation:true,webSecurity:true,webviewTag:false,
      nodeIntegration:false,nodeIntegrationInWorker:false,nodeIntegrationInSubFrames:false,
      allowRunningInsecureContent:false,spellcheck:false,autoplayPolicy:'no-user-gesture-required'}});
  const contents=win.webContents;
  win.once('ready-to-show',()=>win?.show());
  win.on('closed',()=>{s.flushStorageData();win=null});
  contents.setWindowOpenHandler(()=>({action:'deny'}));
  contents.on('will-attach-webview',event=>event.preventDefault());
  for(const name of ['will-navigate','will-redirect']){
    contents.on(name,(event,url)=>{if(!local(url))event.preventDefault()});
  }
  contents.on('before-input-event',(event,k)=>{
    if(k.key==='F11'&&k.type==='keyDown'&&!k.isAutoRepeat){
      event.preventDefault();
      win.setFullScreen(!win.isFullScreen());
    }
  });
  contents.on('render-process-gone',(_event,details)=>console.error('RedCat',details.reason,details.exitCode));
  app.on('child-process-gone',(_event,details)=>console.error(details.type,details.reason,details.exitCode));
  await win.loadURL(origin+'/');
}

if(app.requestSingleInstanceLock()){
  app.on('second-instance',()=>{
    if(win?.isMinimized())win.restore();
    win?.show();win?.focus();
  });
  app.on('window-all-closed',()=>app.quit());
  app.whenReady().then(start).catch(fail);
}else app.quit();
