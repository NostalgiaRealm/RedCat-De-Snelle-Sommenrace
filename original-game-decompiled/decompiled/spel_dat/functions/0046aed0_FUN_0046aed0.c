
/* ==== FUN_0046aed0 @ 0046aed0 ==== 
 * signature: undefined __thiscall FUN_0046aed0(void * this, undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 0046aed0-0046af32
 */

void __thiscall FUN_0046aed0(void *this,undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  
  *(undefined2 *)(*(int *)((int)this + 0x8e) + *(int *)((int)this + 0x96) * 2) = param_1;
  iVar1 = *(int *)((int)this + 0x96) + 1;
  *(int *)((int)this + 0x96) = iVar1;
  *(undefined2 *)(*(int *)((int)this + 0x8e) + iVar1 * 2) = param_2;
  iVar1 = *(int *)((int)this + 0x96) + 1;
  *(int *)((int)this + 0x96) = iVar1;
  *(undefined2 *)(*(int *)((int)this + 0x8e) + iVar1 * 2) = param_3;
  *(int *)((int)this + 0x96) = *(int *)((int)this + 0x96) + 1;
  return;
}


