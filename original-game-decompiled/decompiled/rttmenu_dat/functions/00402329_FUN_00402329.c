
/* ==== FUN_00402329 @ 00402329 ==== 
 * signature: undefined1 __cdecl FUN_00402329(int param_1)
 * body: 00402329-004024c4
 */

undefined1 __cdecl FUN_00402329(int param_1)

{
  void *this;
  bool bVar1;
  int local_14 [3];
  undefined1 local_8;
  
  local_8 = 0;
  if (param_1 < 5) {
    if (2 < param_1) {
      local_14[0] = 0x9b;
      local_14[1] = 0x9c;
      bVar1 = param_1 == 3;
      FUN_00402002();
      FUN_00412606((void *)local_14[param_1 + -3],param_1,local_14[param_1 + -3],s_s001_wav_004529b8
                  );
      if (DAT_0046c29c != 0) {
        if (DAT_0046c29c == 2) {
          if (bVar1) {
            FUN_004024c5(s_src001_wav_004529c4);
            DAT_0046c298 = 1;
            return 1;
          }
        }
        else if (DAT_0046c29c == 3) {
          if (bVar1) {
            DAT_0046c29c = 0;
            FUN_00405c1b();
            FUN_00404b25();
            FUN_00401fcc();
            FUN_00401eff('\0');
            FUN_004019e2();
            FUN_00401fd6();
            FUN_004021e7(0);
            return 0;
          }
          FUN_00405c1b();
          return 1;
        }
      }
      local_14[2] = FUN_00402522((uint)!bVar1);
      if (local_14[2] != 2) {
        FUN_00401fcc();
        FUN_00401eff(DAT_0046c29c != 0);
        FUN_004019e2();
        FUN_00401fd6();
        FUN_004021e7(param_1 + -3);
        return local_8;
      }
      return 1;
    }
    if (param_1 != 0) {
      return 0;
    }
  }
  else if (param_1 != 10000) {
    return 0;
  }
  FUN_00405d96();
  FUN_00412606(this,0,0x9a,s_s001_wav_004529ac);
  return 1;
}


