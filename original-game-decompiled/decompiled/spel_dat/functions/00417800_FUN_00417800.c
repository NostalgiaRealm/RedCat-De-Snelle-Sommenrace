
/* ==== FUN_00417800 @ 00417800 ==== 
 * signature: undefined __thiscall FUN_00417800(void * this, int param_1)
 * body: 00417800-004178b0
 */

void __thiscall FUN_00417800(void *this,int param_1)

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
  this_00 = (void *)FUN_00471ff0(&DAT_005006f4,*piVar1);
  FUN_004718b0(this_00,(int)lVar4 + iVar2);
  FUN_004717a0(this_00,(int)lVar5 + iVar3);
  return;
}


