
/* ==== FUN_004102f9 @ 004102f9 ==== 
 * signature: undefined4 __thiscall FUN_004102f9(void * this, int param_1)
 * body: 004102f9-004102ff
 */

undefined4 __thiscall FUN_004102f9(void *this,int param_1)

{
  if ((0 < param_1) && (param_1 < 6)) {
    return *(undefined4 *)((int)this + param_1 * 4 + 0xe4);
  }
  FUN_00483730((byte *)s__s__d____Catchup_time__d_not_in_r_004a79f4);
  return 0;
}


