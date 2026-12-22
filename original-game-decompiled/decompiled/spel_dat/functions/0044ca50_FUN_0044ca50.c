
/* ==== FUN_0044ca50 @ 0044ca50 ==== 
 * signature: int __thiscall FUN_0044ca50(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044ca50-0044cabc
 */

int __thiscall FUN_0044ca50(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0044cac0((int)this);
  if (iVar1 < 0) {
    return -1;
  }
  iVar2 = iVar1 * 0x48;
  FUN_0044b650((void *)(*(int *)(*(int *)((int)this + 0x60) + 4) + iVar2),0);
  FUN_0044c680((void *)(*(int *)(*(int *)((int)this + 0x60) + 4) + iVar2),param_1);
  FUN_0044c690((void *)(*(int *)(*(int *)((int)this + 0x60) + 4) + iVar2),param_2);
  FUN_0044c6a0((void *)(*(int *)(*(int *)((int)this + 0x60) + 4) + iVar2),param_3);
  return iVar1;
}


