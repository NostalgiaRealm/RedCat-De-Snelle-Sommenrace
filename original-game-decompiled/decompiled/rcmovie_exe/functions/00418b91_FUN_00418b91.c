
/* ==== FUN_00418b91 @ 00418b91 ==== 
 * signature: undefined __stdcall FUN_00418b91(void)
 * body: 00418b91-00418c58
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00418b91(void)

{
  MMRESULT MVar1;
  
  if (DAT_0043dd0c != 0) {
    _DAT_0043dc78 = 0x34;
    _DAT_0043dc7c = 0x83;
    MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_0043dc78);
    if (MVar1 == 0) {
      FUN_00418a28(1,DAT_0043dc80,DAT_0043dc84,DAT_0043dc98);
    }
    else {
      FUN_004189a3(1);
    }
  }
  if (DAT_0043dd68 != 0) {
    _DAT_0043dc78 = 0x34;
    _DAT_0043dc7c = 0x83;
    MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_0043dc78);
    if (MVar1 == 0) {
      FUN_00418a28(2,DAT_0043dc80,DAT_0043dc84,DAT_0043dc98);
    }
    else {
      FUN_004189a3(2);
    }
  }
  return;
}


