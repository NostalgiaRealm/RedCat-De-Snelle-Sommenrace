
/* ==== FUN_00410240 @ 00410240 ==== 
 * signature: undefined4 __thiscall FUN_00410240(void * this, int param_1)
 * body: 00410240-00410278
 */

undefined4 __thiscall FUN_00410240(void *this,int param_1)

{
  if ((0 < param_1) && (param_1 < 6)) {
    return *(undefined4 *)((int)this + param_1 * 4 + 0x9c);
  }
  FUN_00483730((byte *)s__s__d____Efficiency_rate__d_not_i_004a78bc);
  return 0;
}


