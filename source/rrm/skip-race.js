// The intro is a camera path (type 1) followed by game action 1. Complete
// their presentation in place. The normal native finalizers own the switch
// to racing, input, timers, camera selection and disposal of both actions.
function finishIntro(m, read) {
  if (read(0x4cd6ac) !== 0) {
    for (let i=0; i<10; i++) {
      const slot = 0x504790 + 40*i;
      if (!read(slot)) continue;
      const path = read(slot+0x1c);
      if (path<0 || path>=read(0x508a20) || read(0x504928+832*path)!==1) continue;
      m.call(0x43bfa0, [0x3f800000]); // interpolate camera to its target at t=1
      m.view.setInt32(0x504784, 2, true); // settling phase of the camera path
      if (m.call(0x43c150, [slot+4])) m.call(0x43d7b0, [i]);
      break;
    }
  }
  if (read(0x4cd6ac) !== 0) return;
  if (read(0x4b47f8) === 1) {
    const animations = 0x508b60;
    for (let i=0; i<read(animations+0x408); i++) {
      const entry = animations + 8 + i*16;
      if (read(entry+8)!==0) continue; // c_go0000_anim in anmtypes.ini
      const type = read(animations);
      const frame = m.heap.alloc(8, true);
      try {
        m.call(0x441800, [frame, read(entry+12)], type);
        // Let the game clamp the elapsed animation time to the last frame
        // and update the actual mesh. Do not start a fresh countdown sound.
        m.view.setInt32(entry+4, read(frame+4)*read(type+12), true);
        const restore = m.hook(0x436700, 0, ()=>0);
        try { m.call(0x4374c0, [read(entry)]); } finally { restore(); }
      } finally { m.heap.release(frame); }
      break;
    }
  }
  if (read(0x5006f4)) {
    const id = m.call(0x4366b0, [0x4b4918]); // CDT
    if (id>=0 && id<read(0x5006f8)) {
      const sound = m.call(0x471ff0, [id], 0x5006f4);
      if (sound) m.call(0x471a70, [], sound);
    }
  }
  m.call(0x41d610); // the original action dispatcher, including 0041d980
}

// RCRSOUND.INI maps these events to effects even in a character's own
// queue. The racers use different event indices, so check the name.
const effect = /^(?:CLAXON|FIRE_.*|GOT_BONUS|HIT_BY_(?:ROCKET|SOAP|OIL|GUM)|SOAP_.*)$/;
const voices = [4,0,1,2,3]; // narrator, Redcat, three opponents. 5 is effects.

export function raceSkip(race, setSkip) {
  const {m} = race;
  const read = addr => m.view.getInt32(addr, true);
  let closed = false, current = null;

  function playing(id) {
    if (id<0 || id>=read(0x5006f8)) return 0;
    const source = read(read(0x5006f4) + id*4);
    return source && m.call(0x471b40, [], source) ? source : 0;
  }
  function line() {
    if (race.dialog) return null;
    const state = read(0x500196);
    if (state===1) return {key:'intro', stop:()=>finishIntro(m,read)};
    if (!read(0x5006f4)) return null;
    if (state===3) {
      // 0041bf90 plays RR1..4 directly from sound.ini for places 1..4.
      // Keep the result screen, delay and native Continue action intact.
      const place = read(0x5005e8);
      const source = place>=0 && place<4 && playing(251+place);
      return source ? {key:'result', stop:()=>m.call(0x471a70,[],source)} : null;
    }
    const manager = read(0x5006ec);
    if (!manager || !m.u8[manager+5] || !read(manager+10)) return null;
    const base = read(read(manager+10)+4);
    if (!base) return null;
    for (const index of voices) {
      const voice = base + 68*index;
      const sample = read(voice+0x34);
      if (sample<0) continue;
      const event = read(read(voice+0x3c)+4) + 20*sample;
      if (index!==4 && effect.test(m.cstr(read(event+4)))) continue;
      const source = playing(read(event+16));
      if (!source) continue;
      if (index===4) {
        // 00448c90 queues the words of one sum. The answer handler
        // 00448120 replaces the queue with its own separate feedback.
        const key = sample===33 || sample===34 ? 'answer'+sample : 'sum';
        return {key, stop:()=>m.call(0x4324f0,[],voice)};
      }
      // Only stop this utterance. Keep any later remarks queued.
      const key = index+'/'+sample+'/'+read(source+0x40);
      return {key, stop:()=>m.call(0x4324b0,[],voice)};
    }
    return null;
  }

  function tick() {
    if (closed) return;
    const next = line();
    if (current?.key===next?.key) return;
    current = next;
    setSkip(next ? ()=>{
      if (closed || current!==next || m.host.suspended || race.dialog) return;
      if (line()?.key===next.key) next.stop();
      tick();
    } : null);
  }
  function close() {
    if (closed) return;
    closed = true;
    if (current) setSkip(null);
    current = null;
  }
  tick();
  return {tick, close};
}
