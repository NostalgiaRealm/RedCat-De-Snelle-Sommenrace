
/* ==== FUN_00469d70 @ 00469d70 ==== 
 * signature: undefined __stdcall FUN_00469d70(void)
 * body: 00469d70-00469e20
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00469d70(void)

{
  MMRESULT MVar1;
  
  if (DAT_0050b1ec != 0) {
    _DAT_0050b158 = 0x34;
    _DAT_0050b15c = 0x83;
    MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_0050b158);
    if (MVar1 == 0) {
      FUN_00469c70(1,DAT_0050b160,DAT_0050b164,(byte)DAT_0050b178);
    }
    else {
      FUN_00469c20(1);
    }
  }
  if (DAT_0050b248 != 0) {
    _DAT_0050b158 = 0x34;
    _DAT_0050b15c = 0x83;
    MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_0050b158);
    if (MVar1 != 0) {
      FUN_00469c20(2);
      return;
    }
    FUN_00469c70(2,DAT_0050b160,DAT_0050b164,(byte)DAT_0050b178);
  }
  return;
}


