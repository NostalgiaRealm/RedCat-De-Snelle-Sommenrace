
/* ==== FUN_00471920 @ 00471920 ==== 
 * signature: undefined __thiscall FUN_00471920(void * this, int param_1)
 * body: 00471920-0047196a
 */

void __thiscall FUN_00471920(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00471b40((int)this);
  if (uVar1 != 0) {
    iVar2 = param_1;
    FUN_00473520(param_1,-10000,10000);
    FUN_0048ec50(*(int *)((int)this + 0x38),param_1,iVar2);
    *(int *)((int)this + 0x50) = param_1;
    return;
  }
  *(int *)((int)this + 0x50) = param_1;
  return;
}


