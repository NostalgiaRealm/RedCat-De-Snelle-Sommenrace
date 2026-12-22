
/* ==== FUN_00455f73 @ 00455f73 ==== 
 * signature: undefined4 __thiscall FUN_00455f73(void * this, int param_1)
 * body: 00455f73-00455fcf
 */

undefined4 __thiscall FUN_00455f73(void *this,int param_1)

{
  undefined4 uVar1;
  
  FUN_004560ae((int)this);
  uVar1 = FUN_0046cf20(param_1 << 1);
  *(undefined4 *)((int)this + 0x98) = uVar1;
  *(int *)((int)this + 0x9c) = param_1;
  uVar1 = FUN_0046cf20(param_1 << 1);
  *(undefined4 *)((int)this + 0xa0) = uVar1;
  *(int *)((int)this + 0xa4) = param_1;
  return 0;
}


