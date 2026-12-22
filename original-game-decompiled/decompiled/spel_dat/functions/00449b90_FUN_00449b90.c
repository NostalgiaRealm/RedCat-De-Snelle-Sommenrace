
/* ==== FUN_00449b90 @ 00449b90 ==== 
 * signature: undefined __thiscall FUN_00449b90(void * this, int * param_1, int param_2)
 * body: 00449b90-00449bf7
 */

void __thiscall FUN_00449b90(void *this,int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = *(int *)this;
  iVar4 = *(int *)((int)this + 4);
  iVar5 = *(int *)((int)this + 0xc);
  iVar6 = *(int *)((int)this + 8) + param_2 * -0x10;
  uVar1 = iVar6 - iVar3 >> 4;
  if ((int)uVar1 < 0) {
    uVar2 = -(0xff - uVar1 >> 8);
  }
  else {
    uVar2 = uVar1 >> 8;
  }
  if (uVar2 != 0) {
    iVar3 = *(int *)(iVar5 + uVar2 * 4);
    iVar5 = iVar5 + uVar2 * 4;
    iVar4 = iVar3 + 0x1000;
    iVar6 = (uVar1 + uVar2 * -0x100) * 0x10 + iVar3;
  }
  *param_1 = iVar3;
  param_1[1] = iVar4;
  param_1[2] = iVar6;
  param_1[3] = iVar5;
  return;
}


