
/* ==== FUN_00415b80 @ 00415b80 ==== 
 * signature: undefined __fastcall FUN_00415b80(int param_1)
 * body: 00415b80-00415c24
 */

void __fastcall FUN_00415b80(int param_1)

{
  int iVar1;
  int iVar2;
  void *this;
  longlong lVar3;
  longlong lVar4;
  
  iVar1 = *(int *)(param_1 + 0xc);
  lVar3 = __ftol();
  iVar2 = *(int *)(param_1 + 0x14);
  lVar4 = __ftol();
  this = (void *)FUN_0044bfa0(&DAT_004d5c98,*(int *)(param_1 + 8));
  FUN_0044c740(this,(int)lVar3 + iVar1);
  FUN_0044c660(this,(int)lVar4 + iVar2,100);
  return;
}


