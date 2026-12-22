
/* ==== FUN_00472e50 @ 00472e50 ==== 
 * signature: undefined4 * __thiscall FUN_00472e50(void * this, byte param_1)
 * body: 00472e50-00472ea3
 */

undefined4 * __thiscall FUN_00472e50(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_0048ff6e(this,0x38,*(int *)((int)this + -4),FUN_00473470);
    if ((param_1 & 1) != 0) {
      FUN_0048f970((undefined4 *)((int)this + -4));
    }
    return (undefined4 *)((int)this + -4);
  }
  FUN_00473470(this);
  if ((param_1 & 1) != 0) {
    FUN_0048f970(this);
  }
  return this;
}


