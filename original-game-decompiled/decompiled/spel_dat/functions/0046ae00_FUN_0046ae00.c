
/* ==== FUN_0046ae00 @ 0046ae00 ==== 
 * signature: undefined __thiscall FUN_0046ae00(void * this, undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 0046ae00-0046ae59
 */

void __thiscall FUN_0046ae00(void *this,undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  
  *(undefined2 *)(*(int *)((int)this + 0x7e) + *(int *)((int)this + 0x86) * 2) = param_1;
  iVar1 = *(int *)((int)this + 0x86) + 1;
  *(int *)((int)this + 0x86) = iVar1;
  *(undefined2 *)(*(int *)((int)this + 0x7e) + iVar1 * 2) = param_2;
  iVar1 = *(int *)((int)this + 0x86) + 1;
  *(int *)((int)this + 0x86) = iVar1;
  *(undefined2 *)(*(int *)((int)this + 0x7e) + iVar1 * 2) = param_3;
  *(int *)((int)this + 0x86) = *(int *)((int)this + 0x86) + 1;
  return;
}


