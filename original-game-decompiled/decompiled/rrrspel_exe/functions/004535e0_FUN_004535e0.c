
/* ==== FUN_004535e0 @ 004535e0 ==== 
 * signature: undefined * __thiscall FUN_004535e0(void * this, uint param_1)
 * body: 004535e0-00453642
 */

undefined * __thiscall FUN_004535e0(void *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
    FUN_004521ca();
    if ((param_1 & 1) != 0) {
      FUN_004717a0(this);
    }
  }
  else {
    FUN_00471e80(this,0xa9,*(int *)((int)this + -4),FUN_004521ca);
    FUN_004717a0((undefined *)((int)this + -4));
  }
  return this;
}


