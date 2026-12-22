
/* ==== FUN_0041ca70 @ 0041ca70 ==== 
 * signature: undefined4 __stdcall FUN_0041ca70(void)
 * body: 0041ca70-0041cb43
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041ca70(void)

{
  DWORD DVar1;
  
  if (DAT_004aaca0 == 0) {
    DVar1 = GetTickCount();
    if (999 < DVar1 - _DAT_004aac58) {
      FUN_0041c960();
    }
  }
  else {
    if (DAT_004aaca0 != 1) {
      FUN_00465b80(s__s___d__Illegal_mode_start_camer_0048e2c4);
      return 0;
    }
    FUN_0044b630((void *)(DAT_004aa60c * 0x160 + DAT_004e7df0),DAT_004aac8c,DAT_004aac90,
                 DAT_004aac94);
    DAT_004aac8c = DAT_004aac8c + _DAT_004aac68;
    DAT_004aac64 = DAT_004aac64 + 1;
    DAT_004aac90 = DAT_004aac90 + _DAT_004aac6c;
    DAT_004aac94 = DAT_004aac94 + _DAT_004aac70;
    if (DAT_004aac60 <= DAT_004aac64) {
      return 1;
    }
  }
  return 0;
}


