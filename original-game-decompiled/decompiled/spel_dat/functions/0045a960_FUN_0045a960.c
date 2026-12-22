
/* ==== FUN_0045a960 @ 0045a960 ==== 
 * signature: undefined __thiscall FUN_0045a960(void * this, void * param_1)
 * body: 0045a960-0045a9a8
 */

void __thiscall FUN_0045a960(void *this,void *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_8 [2];
  
  piVar2 = FUN_0045a930(param_1,local_8);
  iVar1 = *piVar2;
  iVar4 = piVar2[1];
  iVar3 = FUN_0045a910((int)this);
  iVar4 = iVar4 - iVar3 / 2;
  iVar3 = FUN_0045a920(this);
  FUN_0045a830(this,iVar1 - iVar3 / 2,iVar4);
  return;
}


