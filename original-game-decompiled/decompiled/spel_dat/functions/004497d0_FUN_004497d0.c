
/* ==== FUN_004497d0 @ 004497d0 ==== 
 * signature: undefined __thiscall FUN_004497d0(void * this, int param_1)
 * body: 004497d0-00449839
 */

void __thiscall FUN_004497d0(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = param_1 * 0x10 + *(int *)((int)this + 8);
  uVar2 = iVar1 - *(int *)this >> 4;
  if ((int)uVar2 < 0) {
    uVar3 = -(0xff - uVar2 >> 8);
  }
  else {
    uVar3 = uVar2 >> 8;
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
  *(uint *)((int)this + 8) = (uVar2 + uVar3 * -0x100) * 0x10 + *(int *)this;
  return;
}


