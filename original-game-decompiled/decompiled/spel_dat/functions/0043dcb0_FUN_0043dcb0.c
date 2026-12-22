
/* ==== FUN_0043dcb0 @ 0043dcb0 ==== 
 * signature: undefined * __thiscall FUN_0043dcb0(void * this, int param_1)
 * body: 0043dcb0-0043dd00
 */

undefined * __thiscall FUN_0043dcb0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = (*(code *)**(undefined4 **)this)();
  iVar3 = 0;
  if (0 < iVar2) {
    iVar1 = *(int *)(*(int *)((int)this + 4) + 4);
    piVar4 = (int *)(iVar1 + 0x20);
    do {
      if (*piVar4 == param_1) {
        return (undefined *)(iVar1 + iVar3 * 0x28);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 10;
    } while (iVar3 < iVar2);
  }
  FUN_00483730((byte *)s__s__d____Couldn_t_find_item_with_004b792c);
  return &DAT_00508a30;
}


