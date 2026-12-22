
/* ==== FUN_00420970 @ 00420970 ==== 
 * signature: undefined __cdecl FUN_00420970(int param_1)
 * body: 00420970-004209eb
 */

void __cdecl FUN_00420970(int param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  FUN_0042e500();
  iVar1 = *(int *)(DAT_005129b4 + *(int *)(&DAT_00490328 + (uint)(DAT_004dcf08 == 0) * 0x3f0) * 0xc)
  ;
  lVar3 = __ftol();
  iVar2 = ((int)lVar3 * iVar1) / 100;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (iVar1 <= iVar2) {
    iVar2 = iVar1 + -1;
  }
  FUN_004220a0(param_1,0x36,iVar2,0,0,0);
  return;
}


