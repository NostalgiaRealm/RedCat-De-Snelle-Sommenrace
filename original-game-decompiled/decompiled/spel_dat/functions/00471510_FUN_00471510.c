
/* ==== FUN_00471510 @ 00471510 ==== 
 * signature: LPVOID __thiscall FUN_00471510(void * this, byte param_1)
 * body: 00471510-0047154a
 */

LPVOID __thiscall FUN_00471510(void *this,byte param_1)

{
  if ((param_1 & 2) == 0) {
    if ((param_1 & 1) != 0) {
      FUN_0048f970(this);
    }
  }
  else {
    this = (void *)((int)this + -4);
    if ((param_1 & 1) != 0) {
      FUN_0048f970(this);
      return this;
    }
  }
  return this;
}


