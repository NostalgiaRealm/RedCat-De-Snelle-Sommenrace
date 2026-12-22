
/* ==== FUN_00420470 @ 00420470 ==== 
 * signature: undefined __cdecl FUN_00420470(int param_1)
 * body: 00420470-004204eb
 */

void __cdecl FUN_00420470(int param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  FUN_0042dd40();
  iVar1 = *(int *)(DAT_0050b03c + *(int *)(&DAT_00489258 + (uint)(DAT_004d57d0 == 0) * 0x3f0) * 0xc)
  ;
  lVar3 = __ftol();
  iVar2 = ((int)lVar3 * iVar1) / 100;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (iVar1 <= iVar2) {
    iVar2 = iVar1 + -1;
  }
  FUN_00421b80(param_1,0x36,iVar2,0,0,0);
  return;
}


