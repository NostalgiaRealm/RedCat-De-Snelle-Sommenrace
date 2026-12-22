
/* ==== FUN_00415ac0 @ 00415ac0 ==== 
 * signature: undefined __thiscall FUN_00415ac0(void * this, int param_1)
 * body: 00415ac0-00415b70
 */

void __thiscall FUN_00415ac0(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *this_00;
  longlong lVar4;
  longlong lVar5;
  
  iVar2 = *(int *)(*(int *)((int)this + 4) + 4 + param_1 * 0x14);
  piVar1 = (int *)(*(int *)((int)this + 4) + param_1 * 0x14);
  lVar4 = __ftol();
  iVar3 = piVar1[3];
  lVar5 = __ftol();
  this_00 = (void *)FUN_0044bfa0(&DAT_004d5c98,*piVar1);
  FUN_0044c740(this_00,(int)lVar4 + iVar2);
  FUN_0044c660(this_00,(int)lVar5 + iVar3,100);
  return;
}


