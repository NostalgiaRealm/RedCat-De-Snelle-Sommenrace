
/* ==== FUN_004350b0 @ 004350b0 ==== 
 * signature: undefined __thiscall FUN_004350b0(void * this, int param_1)
 * body: 004350b0-00435114
 */

void __thiscall FUN_004350b0(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = *(int *)((int)this + 8) + param_1 * 4;
  uVar2 = iVar1 - *(int *)this >> 2;
  if ((int)uVar2 < 0) {
    uVar3 = -(0x3ff - uVar2 >> 10);
  }
  else {
    uVar3 = uVar2 >> 10;
  }
  if (uVar3 == 0) {
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  piVar4 = (int *)(*(int *)((int)this + 0xc) + uVar3 * 4);
  *(int **)((int)this + 0xc) = piVar4;
  iVar1 = *piVar4;
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1 + 0x1000;
  *(uint *)((int)this + 8) = *(int *)this + (uVar2 + uVar3 * -0x400) * 4;
  return;
}


