
/* ==== FUN_00464220 @ 00464220 ==== 
 * signature: undefined * __thiscall FUN_00464220(void * this, uint param_1)
 * body: 00464220-00464282
 */

undefined * __thiscall FUN_00464220(void *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
    FUN_00464170();
    if ((param_1 & 1) != 0) {
      FUN_004717a0(this);
    }
  }
  else {
    FUN_00471e80(this,0xb0,*(int *)((int)this + -4),FUN_00464170);
    FUN_004717a0((undefined *)((int)this + -4));
  }
  return this;
}


