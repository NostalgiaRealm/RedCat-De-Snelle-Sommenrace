
/* ==== FUN_00424860 @ 00424860 ==== 
 * signature: undefined __stdcall FUN_00424860(void)
 * body: 00424860-004248c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424860(void)

{
  int iVar1;
  longlong lVar2;
  int iStack00000004;
  
  iVar1 = DAT_004c7d88;
  iStack00000004 = -(DAT_004c7d88 / 2);
  lVar2 = __ftol();
  DAT_004c7d7c = (int)lVar2;
  if (DAT_004c7d7c < 0) {
    DAT_004c7d7c = DAT_004c7d7c + iVar1;
    _DAT_004c7d84 = (float)DAT_004c7d7c;
  }
  if (iVar1 <= DAT_004c7d7c) {
    DAT_004c7d7c = DAT_004c7d7c - iVar1;
    _DAT_004c7d84 = (float)DAT_004c7d7c;
  }
  FUN_00424770();
  return;
}


