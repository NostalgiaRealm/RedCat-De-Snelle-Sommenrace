
/* ==== FUN_0046e700 @ 0046e700 ==== 
 * signature: undefined __stdcall FUN_0046e700(void)
 * body: 0046e700-0046e7b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046e700(void)

{
  MMRESULT MVar1;
  
  if (DAT_00512b64 != 0) {
    _DAT_00512ad0 = 0x34;
    _DAT_00512ad4 = 0x83;
    MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_00512ad0);
    if (MVar1 == 0) {
      FUN_0046e600(1,DAT_00512ad8,DAT_00512adc,(byte)DAT_00512af0);
    }
    else {
      FUN_0046e5b0(1);
    }
  }
  if (DAT_00512bc0 != 0) {
    _DAT_00512ad0 = 0x34;
    _DAT_00512ad4 = 0x83;
    MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_00512ad0);
    if (MVar1 != 0) {
      FUN_0046e5b0(2);
      return;
    }
    FUN_0046e600(2,DAT_00512ad8,DAT_00512adc,(byte)DAT_00512af0);
  }
  return;
}


