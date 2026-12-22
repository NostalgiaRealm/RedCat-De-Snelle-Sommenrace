
/* ==== FUN_00441740 @ 00441740 ==== 
 * signature: undefined4 __thiscall FUN_00441740(void * this, int param_1)
 * body: 00441740-004417a7
 */

uint __thiscall FUN_00441740(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = *(int *)(DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + param_1 * 0xc4) * 0xa9 + 4);
  uVar3 = *(uint *)((int)this + 4);
  if (0 < (int)uVar3) {
    do {
      iVar2 = FUN_00479e00(&DAT_00508a70,*(char **)(*(int *)this + iVar4 * 4));
      if (iVar1 == iVar2) {
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      uVar3 = *(uint *)((int)this + 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar3);
  }
  return uVar3 & 0xffffff00;
}


