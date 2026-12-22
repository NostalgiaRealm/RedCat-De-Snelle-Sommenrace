
/* ==== FUN_00459620 @ 00459620 ==== 
 * signature: undefined * __thiscall FUN_00459620(void * this, uint param_1)
 * body: 00459620-00459682
 */

undefined * __thiscall FUN_00459620(void *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
    FUN_00455cb9((int)this);
    if ((param_1 & 1) != 0) {
      FUN_0046cd30(this);
    }
  }
  else {
    FUN_0046d4f0(this,0xbc,*(int *)((int)this + -4),FUN_00455cb9);
    FUN_0046cd30((undefined *)((int)this + -4));
  }
  return this;
}


