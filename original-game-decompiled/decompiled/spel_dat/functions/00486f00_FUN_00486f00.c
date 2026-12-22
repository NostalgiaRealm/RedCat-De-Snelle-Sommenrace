
/* ==== FUN_00486f00 @ 00486f00 ==== 
 * signature: undefined4 __cdecl FUN_00486f00(undefined4 param_1, uint param_2)
 * body: 00486f00-00486f81
 */

undefined4 __cdecl FUN_00486f00(undefined4 param_1,uint param_2)

{
  SHORT SVar1;
  int iVar2;
  
  if (((int)param_2 < 0) || (3 < (int)param_2)) {
    FUN_00483730((byte *)s__keyispressed__illegal_device_re_004c6380);
  }
  if ((param_2 & 2) != 0) {
    iVar2 = FUN_0048c9b0(param_2);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
  }
  if ((param_2 & 1) != 0) {
    if ((param_2 & 0x100) == 0) {
      SVar1 = GetAsyncKeyState(0x10);
      if (-1 < SVar1) {
        SVar1 = GetAsyncKeyState(param_2);
        if (SVar1 < 0) {
          return 0xffffffff;
        }
      }
    }
    else {
      SVar1 = GetAsyncKeyState(0x10);
      if (SVar1 < 0) {
        SVar1 = GetAsyncKeyState(param_2);
        if (SVar1 < 0) {
          return 0xffffffff;
        }
      }
    }
  }
  return 0;
}


