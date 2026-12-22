
/* ==== FUN_00416010 @ 00416010 ==== 
 * signature: undefined __fastcall FUN_00416010(int param_1)
 * body: 00416010-004160b4
 */

void __fastcall FUN_00416010(int param_1)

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
  this = (void *)FUN_004506e0(&DAT_004dd3d0,*(int *)(param_1 + 8));
  FUN_00450e80(this,(int)lVar3 + iVar1);
  FUN_00450da0(this,(int)lVar4 + iVar2,100);
  return;
}


