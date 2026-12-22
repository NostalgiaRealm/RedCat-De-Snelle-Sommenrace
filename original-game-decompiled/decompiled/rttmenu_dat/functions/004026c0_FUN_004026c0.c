
/* ==== FUN_004026c0 @ 004026c0 ==== 
 * signature: undefined1 __cdecl FUN_004026c0(void * param_1)
 * body: 004026c0-004027cf
 */

undefined1 __cdecl FUN_004026c0(void *param_1)

{
  void *this;
  int local_18 [4];
  undefined1 local_8;
  
  local_8 = 0;
  if ((int)param_1 < 6) {
    if (2 < (int)param_1) {
      local_18[0] = 0x9b;
      local_18[1] = 0x9c;
      local_18[2] = 0x9d;
      FUN_00402002();
      FUN_00412606(param_1,(int)param_1,local_18[(int)param_1 + -3],s_s001_wav_00452a18);
      local_18[3] = FUN_00402522((int)param_1 + -3);
      if (local_18[3] == 0) {
        FUN_004019e2();
        FUN_00401fd6();
        FUN_004021e7((int)param_1 + -3);
        return local_8;
      }
      if (local_18[3] != 1) {
        if (local_18[3] != 2) {
          return local_8;
        }
        return 1;
      }
      FUN_00401fcc();
      FUN_00401eff('\x01');
      FUN_004019e2();
      FUN_00401fd6();
      FUN_004021e7((int)param_1 + -3);
      return local_8;
    }
    if (param_1 != (void *)0x0) {
      return 0;
    }
  }
  else if (param_1 != (void *)0x2710) {
    return 0;
  }
  FUN_00405d96();
  FUN_00412606(this,0,0x9a,s_s001_wav_00452a0c);
  return 1;
}


