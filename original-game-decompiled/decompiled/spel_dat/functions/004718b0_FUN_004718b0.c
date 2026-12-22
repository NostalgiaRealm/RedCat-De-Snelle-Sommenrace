
/* ==== FUN_004718b0 @ 004718b0 ==== 
 * signature: undefined __thiscall FUN_004718b0(void * this, int param_1)
 * body: 004718b0-00471919
 */

void __thiscall FUN_004718b0(void *this,int param_1)

{
  uint uVar1;
  void **ppvVar2;
  void *local_4;
  
  local_4 = this;
  uVar1 = FUN_00471b40((int)this);
  if (uVar1 != 0) {
    ppvVar2 = &local_4;
    local_4 = (void *)((*(int *)((int)this + 0x3c) * param_1) / 100 + *(int *)((int)this + 0x3c));
    FUN_00473610((int *)ppvVar2,100,100000);
    FUN_0048ea40(*(int *)((int)this + 0x38),local_4,(int)ppvVar2);
    *(int *)((int)this + 0x4c) = param_1;
    return;
  }
  *(int *)((int)this + 0x4c) = param_1;
  return;
}


