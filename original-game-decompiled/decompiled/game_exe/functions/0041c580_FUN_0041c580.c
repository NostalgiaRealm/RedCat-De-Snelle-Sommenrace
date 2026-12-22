
/* ==== FUN_0041c580 @ 0041c580 ==== 
 * signature: undefined4 __stdcall FUN_0041c580(void)
 * body: 0041c580-0041c653
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041c580(void)

{
  DWORD DVar1;
  
  if (DAT_004a3568 == 0) {
    DVar1 = GetTickCount();
    if (999 < DVar1 - _DAT_004a3520) {
      FUN_0041c470();
    }
  }
  else {
    if (DAT_004a3568 != 1) {
      FUN_004611f0(s__s___d__Illegal_mode_start_camer_004871f4);
      return 0;
    }
    FUN_00446ff0((void *)(DAT_004a2ed4 * 0x160 + DAT_004e0498),DAT_004a3554,DAT_004a3558,
                 DAT_004a355c);
    DAT_004a3554 = DAT_004a3554 + _DAT_004a3530;
    DAT_004a352c = DAT_004a352c + 1;
    DAT_004a3558 = DAT_004a3558 + _DAT_004a3534;
    DAT_004a355c = DAT_004a355c + _DAT_004a3538;
    if (DAT_004a3528 <= DAT_004a352c) {
      return 1;
    }
  }
  return 0;
}


