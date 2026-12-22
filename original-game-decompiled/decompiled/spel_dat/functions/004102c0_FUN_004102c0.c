
/* ==== FUN_004102c0 @ 004102c0 ==== 
 * signature: undefined4 __thiscall FUN_004102c0(void * this, int param_1)
 * body: 004102c0-004102f8
 */

undefined4 __thiscall FUN_004102c0(void *this,int param_1)

{
  if ((0 < param_1) && (param_1 < 6)) {
    return *(undefined4 *)((int)this + param_1 * 4 + 0xc4);
  }
  FUN_00483730((byte *)s__s__d____Mass_rate__d_not_in_ran_004a7990);
  return 0;
}


