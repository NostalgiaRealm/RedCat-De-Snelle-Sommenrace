
/* ==== FUN_00424df0 @ 00424df0 ==== 
 * signature: undefined __stdcall FUN_00424df0(void)
 * body: 00424df0-00424e50
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424df0(void)

{
  int iVar1;
  longlong lVar2;
  int iStack00000004;
  
  iVar1 = DAT_004cf4c0;
  iStack00000004 = -(DAT_004cf4c0 / 2);
  lVar2 = __ftol();
  DAT_004cf4b4 = (int)lVar2;
  if (DAT_004cf4b4 < 0) {
    DAT_004cf4b4 = DAT_004cf4b4 + iVar1;
    _DAT_004cf4bc = (float)DAT_004cf4b4;
  }
  if (iVar1 <= DAT_004cf4b4) {
    DAT_004cf4b4 = DAT_004cf4b4 - iVar1;
    _DAT_004cf4bc = (float)DAT_004cf4b4;
  }
  FUN_00424d00();
  return;
}


