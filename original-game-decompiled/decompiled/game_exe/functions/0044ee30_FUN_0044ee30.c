
/* ==== FUN_0044ee30 @ 0044ee30 ==== 
 * signature: undefined * __thiscall FUN_0044ee30(void * this, uint param_1)
 * body: 0044ee30-0044ee92
 */

undefined * __thiscall FUN_0044ee30(void *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
    FUN_0044da8a();
    if ((param_1 & 1) != 0) {
      FUN_0046cd30(this);
    }
  }
  else {
    FUN_0046d4f0(this,0xa9,*(int *)((int)this + -4),FUN_0044da8a);
    FUN_0046cd30((undefined *)((int)this + -4));
  }
  return this;
}


