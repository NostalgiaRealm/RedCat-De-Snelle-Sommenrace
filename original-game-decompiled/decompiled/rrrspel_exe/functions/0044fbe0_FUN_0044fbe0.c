
/* ==== FUN_0044fbe0 @ 0044fbe0 ==== 
 * signature: undefined * __thiscall FUN_0044fbe0(void * this, byte param_1)
 * body: 0044fbe0-0044fc13
 */

undefined * __thiscall FUN_0044fbe0(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_004717a0((undefined *)((int)this + -4));
    return this;
  }
  if ((param_1 & 1) != 0) {
    FUN_004717a0(this);
  }
  return this;
}


