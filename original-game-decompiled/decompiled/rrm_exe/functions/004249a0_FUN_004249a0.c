
/* ==== FUN_004249a0 @ 004249a0 ==== 
 * signature: undefined4 * __thiscall FUN_004249a0(void * this, int param_1)
 * body: 004249a0-004249cc
 */

undefined4 * __thiscall FUN_004249a0(void *this,int param_1)

{
  FUN_0044ed8d(this,param_1);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined ***)this = &PTR_FUN_0045bc44;
  return this;
}


