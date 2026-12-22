import {latin1,encodeLatin1} from './host/vfs.js';
const key='redcat.rrr.game.1';
const saved=/^(?:redcat\.ini|rcmscore\.dat|rrrdata\/(?:settings\.ini|slot[0-9]\.sav|game\.ini|raser\.ini))$/;
export function storage(vfs,notify){
  let profiles=[];
  try{
    const data=JSON.parse(localStorage.getItem(key));
    if(data?.schema===1&&Array.isArray(data.profiles)){
      profiles=data.profiles;
      for(const [name,value] of Object.entries(data.files)){
        if(saved.test(name))vfs.add(name,encodeLatin1(value));
      }
    }
  }catch{notify('Het opgeslagen spel kon niet worden geopend.')}
  const save=()=>{
    const files={};
    for(const name of vfs.list())if(saved.test(name))files[name]=latin1(vfs.read(name));
    try{localStorage.setItem(key,JSON.stringify({schema:1,files,profiles}));}
    catch{notify('Opslaan lukt niet. Controleer de vrije ruimte.')}
  };
  return {profiles,save};
}
