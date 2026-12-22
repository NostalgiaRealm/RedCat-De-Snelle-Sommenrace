
/* ==== FUN_004642a0 @ 004642a0 ==== 
 * signature: undefined4 __cdecl FUN_004642a0(uint param_1, uint param_2)
 * body: 004642a0-00464321
 */

undefined4 __cdecl FUN_004642a0(uint param_1,uint param_2)

{
  SHORT SVar1;
  int iVar2;
  
  if (((int)param_2 < 0) || (3 < (int)param_2)) {
    FUN_004611f0(s__keyispressed__illegal_device_re_0049ac88);
  }
  if ((param_2 & 2) != 0) {
    iVar2 = FUN_0046a170(param_1);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
  }
  if ((param_2 & 1) != 0) {
    if ((param_1 & 0x100) == 0) {
      SVar1 = GetAsyncKeyState(0x10);
      if (-1 < SVar1) {
        SVar1 = GetAsyncKeyState(param_1);
        if (SVar1 < 0) {
          return 0xffffffff;
        }
      }
    }
    else {
      SVar1 = GetAsyncKeyState(0x10);
      if (SVar1 < 0) {
        SVar1 = GetAsyncKeyState(param_1);
        if (SVar1 < 0) {
          return 0xffffffff;
        }
      }
    }
  }
  return 0;
}


