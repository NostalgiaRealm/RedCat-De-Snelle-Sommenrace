
/* ==== FUN_0045e080 @ 0045e080 ==== 
 * signature: undefined * __thiscall FUN_0045e080(void * this, uint param_1)
 * body: 0045e080-0045e0e2
 */

undefined * __thiscall FUN_0045e080(void *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
    FUN_0045a809((int)this);
    if ((param_1 & 1) != 0) {
      FUN_004717a0(this);
    }
  }
  else {
    FUN_00471e80(this,0xbc,*(int *)((int)this + -4),FUN_0045a809);
    FUN_004717a0((undefined *)((int)this + -4));
  }
  return this;
}


