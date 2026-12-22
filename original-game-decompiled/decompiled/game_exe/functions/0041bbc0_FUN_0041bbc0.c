
/* ==== FUN_0041bbc0 @ 0041bbc0 ==== 
 * signature: undefined4 __stdcall FUN_0041bbc0(void)
 * body: 0041bbc0-0041bcf9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041bbc0(void)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  
  if (0x62 < DAT_004d5bf0) {
    FUN_0041b220();
  }
  iVar1 = (DAT_004a335c & DAT_00496294) * 4;
  FUN_00446ff0((void *)(DAT_004a2ee8 * 0x160 + DAT_004e0498),
               *(float *)(DAT_00505558 + iVar1) * _DAT_004a3354,DAT_004a3368,
               *(float *)(DAT_00505510 + iVar1) * _DAT_004a3354);
  DAT_004a335c = DAT_004a335c + DAT_004a3360;
  iVar1 = FUN_0041b720((int *)&DAT_004a33a0);
  iVar2 = FUN_0041b720((int *)&DAT_004a33e0);
  if (iVar2 != 0) {
    _DAT_004a33a8 = 1;
  }
  if (iVar1 != 0) {
    FUN_0041b4c0((int *)&DAT_004a33e0);
  }
  if (DAT_004867fc == 0xffffffff) {
    DAT_004867fc = GetTickCount();
  }
  DVar3 = GetTickCount();
  if (DVar3 - DAT_004867fc < 1000) {
    return 0;
  }
  iVar1 = FUN_00464250(0x1b);
  if (iVar1 == 0) {
    iVar1 = FUN_00464250(0xd);
    if (iVar1 == 0) {
      iVar1 = FUN_00464250(0x20);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 1;
}


