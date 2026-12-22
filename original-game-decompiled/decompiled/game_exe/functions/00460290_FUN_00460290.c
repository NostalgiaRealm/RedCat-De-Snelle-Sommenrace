
/* ==== FUN_00460290 @ 00460290 ==== 
 * signature: undefined * __thiscall FUN_00460290(void * this, uint param_1)
 * body: 00460290-004602f2
 */

undefined * __thiscall FUN_00460290(void *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
    FUN_0045faca((int)this);
    if ((param_1 & 1) != 0) {
      FUN_0046cd30(this);
    }
  }
  else {
    FUN_0046d4f0(this,0x1d8,*(int *)((int)this + -4),FUN_0045faca);
    FUN_0046cd30((undefined *)((int)this + -4));
  }
  return this;
}


