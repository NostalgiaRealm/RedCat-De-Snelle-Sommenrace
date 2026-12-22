
/* ==== FUN_0044b4a0 @ 0044b4a0 ==== 
 * signature: undefined * __thiscall FUN_0044b4a0(void * this, byte param_1)
 * body: 0044b4a0-0044b4d3
 */

undefined * __thiscall FUN_0044b4a0(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_0046cd30((undefined *)((int)this + -4));
    return this;
  }
  if ((param_1 & 1) != 0) {
    FUN_0046cd30(this);
  }
  return this;
}


