// Keep the timing of the 60 Hz port's original every-other-refresh loop.
// spel.dat truncates brake += 40*dt to an integer at 0042ea4d. Feeding it
// display deltas above 40 Hz disables braking and changes the camera path.
export const TICK_SECONDS=1/30;

export class RaceTiming {
  constructor() {
    this.last=null;
    this.phase=0;
  }
  suspend() { this.last=null; }
  advance(now) {
    // Discard suspended time. Bound catch-up to the native 100 ms limit.
    const ms=this.last===null ? 1000*TICK_SECONDS : Math.min(100,Math.max(0,now-this.last));
    this.last=now;
    this.phase+=ms/(1000*TICK_SECONDS);
    const steps=Math.floor(this.phase+1e-8);
    this.phase=Math.max(0,this.phase-steps);
    return steps;
  }
}
