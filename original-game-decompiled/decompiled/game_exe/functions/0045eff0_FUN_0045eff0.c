
/* ==== FUN_0045eff0 @ 0045eff0 ==== 
 * signature: undefined * __thiscall FUN_0045eff0(void * this, uint param_1)
 * body: 0045eff0-0045f052
 */

undefined * __thiscall FUN_0045eff0(void *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
    FUN_0045ef40();
    if ((param_1 & 1) != 0) {
      FUN_0046cd30(this);
    }
  }
  else {
    FUN_0046d4f0(this,0xb0,*(int *)((int)this + -4),FUN_0045ef40);
    FUN_0046cd30((undefined *)((int)this + -4));
  }
  return this;
}


