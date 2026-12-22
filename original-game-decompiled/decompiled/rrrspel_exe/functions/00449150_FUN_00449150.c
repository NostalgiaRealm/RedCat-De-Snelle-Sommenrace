
/* ==== FUN_00449150 @ 00449150 ==== 
 * signature: undefined __thiscall FUN_00449150(void * this, undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 00449150-004491a9
 */

void __thiscall FUN_00449150(void *this,undefined2 param_1,undefined2 param_2,undefined2 param_3)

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


