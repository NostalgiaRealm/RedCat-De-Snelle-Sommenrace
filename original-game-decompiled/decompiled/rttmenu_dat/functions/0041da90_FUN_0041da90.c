
/* ==== FUN_0041da90 @ 0041da90 ==== 
 * signature: int __thiscall FUN_0041da90(void * this, uint param_1)
 * body: 0041da90-0041db0a
 */

int __thiscall FUN_0041da90(void *this,uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041dbd0(param_1 << 2);
  FUN_0041dd90(*(undefined4 **)((int)this + 0x10),(undefined4 *)(*(int *)((int)this + 0x20) + 4),
               (undefined4 *)(iVar1 + (param_1 & 0xfffffffc)));
  FUN_0041dbf0(*(LPVOID *)((int)this + 0x24));
  *(int *)((int)this + 0x24) = iVar1;
  *(uint *)((int)this + 0x28) = param_1;
  return iVar1 + (param_1 & 0xfffffffc);
}


