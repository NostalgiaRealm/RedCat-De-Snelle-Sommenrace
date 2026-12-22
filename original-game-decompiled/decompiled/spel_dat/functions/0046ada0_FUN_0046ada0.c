
/* ==== FUN_0046ada0 @ 0046ada0 ==== 
 * signature: undefined __thiscall FUN_0046ada0(void * this, undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 0046ada0-0046ade4
 */

void __thiscall FUN_0046ada0(void *this,undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  
  *(undefined2 *)(*(int *)((int)this + 0x6e) + *(int *)((int)this + 0x76) * 2) = param_1;
  iVar1 = *(int *)((int)this + 0x76) + 1;
  *(int *)((int)this + 0x76) = iVar1;
  *(undefined2 *)(*(int *)((int)this + 0x6e) + iVar1 * 2) = param_2;
  iVar1 = *(int *)((int)this + 0x76) + 1;
  *(int *)((int)this + 0x76) = iVar1;
  *(undefined2 *)(*(int *)((int)this + 0x6e) + iVar1 * 2) = param_3;
  *(int *)((int)this + 0x76) = *(int *)((int)this + 0x76) + 1;
  return;
}


