
/* ==== FUN_0048c5b0 @ 0048c5b0 ==== 
 * signature: undefined __stdcall FUN_0048c5b0(void)
 * body: 0048c5b0-0048c660
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048c5b0(void)

{
  MMRESULT MVar1;
  
  if (DAT_0053627c != 0) {
    _DAT_005361e8 = 0x34;
    _DAT_005361ec = 0x83;
    MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_005361e8);
    if (MVar1 == 0) {
      FUN_0048c4c0(1,DAT_005361f0,DAT_005361f4,(byte)DAT_00536208);
    }
    else {
      FUN_0048c470(1);
    }
  }
  if (DAT_005362d8 != 0) {
    _DAT_005361e8 = 0x34;
    _DAT_005361ec = 0x83;
    MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_005361e8);
    if (MVar1 != 0) {
      FUN_0048c470(2);
      return;
    }
    FUN_0048c4c0(2,DAT_005361f0,DAT_005361f4,(byte)DAT_00536208);
  }
  return;
}


