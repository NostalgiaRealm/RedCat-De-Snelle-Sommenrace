
/* ==== FUN_0043a161 @ 0043a161 ==== 
 * signature: undefined __stdcall FUN_0043a161(void)
 * body: 0043a161-0043a228
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043a161(void)

{
  MMRESULT MVar1;
  
  if (DAT_0047cfcc != 0) {
    _DAT_0047cf38 = 0x34;
    _DAT_0047cf3c = 0x83;
    MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_0047cf38);
    if (MVar1 == 0) {
      FUN_00439ff8(1,DAT_0047cf40,DAT_0047cf44,DAT_0047cf58);
    }
    else {
      FUN_00439f73(1);
    }
  }
  if (DAT_0047d028 != 0) {
    _DAT_0047cf38 = 0x34;
    _DAT_0047cf3c = 0x83;
    MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_0047cf38);
    if (MVar1 == 0) {
      FUN_00439ff8(2,DAT_0047cf40,DAT_0047cf44,DAT_0047cf58);
    }
    else {
      FUN_00439f73(2);
    }
  }
  return;
}


