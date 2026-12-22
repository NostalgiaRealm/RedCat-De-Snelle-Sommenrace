
/* ==== FUN_00425450 @ 00425450 ==== 
 * signature: undefined __stdcall FUN_00425450(void)
 * body: 00425450-004254b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00425450(void)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = DAT_004f2098;
  lVar2 = __ftol();
  DAT_004f208c = (int)lVar2;
  if (DAT_004f208c < 0) {
    DAT_004f208c = DAT_004f208c + iVar1;
    _DAT_004f2094 = (float)DAT_004f208c;
  }
  if (iVar1 <= DAT_004f208c) {
    DAT_004f208c = DAT_004f208c - iVar1;
    _DAT_004f2094 = (float)DAT_004f208c;
  }
  FUN_00425310();
  return;
}


