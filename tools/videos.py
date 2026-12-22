"""Convert the two videos actually selected by RCMovie to WebM."""
import subprocess,os
from pathlib import Path
src=Path('original-game-decompiled/original/disc')
out=Path('public/game')
out.mkdir(exist_ok=True,parents=True)
for file in ['RTTMenu/Shelltro.avi','RRRData/intro.avi']:
    dest=out/(Path(file).stem.lower()+'.webm')
    tmp=dest.with_suffix('.tmp.webm')
    subprocess.run(['ffmpeg','-hide_banner','-v','error','-y','-threads','1','-i',str(src/file),'-map_metadata','-1',
        '-vf','format=yuv420p','-c:v','libvpx-vp9','-threads','1','-cpu-used','3','-b:v','0','-crf','20','-g','60',
        '-c:a','libopus','-ar','48000','-b:a','112k','-fflags','+bitexact',str(tmp)],check=True)
    os.replace(tmp,dest)
    print(dest,dest.stat().st_size,flush=True)
