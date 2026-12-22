
/* ==== FUN_00464b00 @ 00464b00 ==== 
 * signature: undefined * __thiscall FUN_00464b00(void * this, uint param_1)
 * body: 00464b00-00464b62
 */

undefined * __thiscall FUN_00464b00(void *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
    FUN_0046431a((int)this);
    if ((param_1 & 1) != 0) {
      FUN_004717a0(this);
    }
  }
  else {
    FUN_00471e80(this,0x1d8,*(int *)((int)this + -4),FUN_0046431a);
    FUN_004717a0((undefined *)((int)this + -4));
  }
  return this;
}


