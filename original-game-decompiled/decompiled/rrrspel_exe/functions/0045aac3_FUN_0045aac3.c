
/* ==== FUN_0045aac3 @ 0045aac3 ==== 
 * signature: undefined4 __thiscall FUN_0045aac3(void * this, int param_1)
 * body: 0045aac3-0045ab1f
 */

undefined4 __thiscall FUN_0045aac3(void *this,int param_1)

{
  undefined4 uVar1;
  
  FUN_0045abfe((int)this);
  uVar1 = FUN_004718b0(param_1 << 1);
  *(undefined4 *)((int)this + 0x98) = uVar1;
  *(int *)((int)this + 0x9c) = param_1;
  uVar1 = FUN_004718b0(param_1 << 1);
  *(undefined4 *)((int)this + 0xa0) = uVar1;
  *(int *)((int)this + 0xa4) = param_1;
  return 0;
}


