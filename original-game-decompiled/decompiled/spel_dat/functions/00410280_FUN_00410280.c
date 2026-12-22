
/* ==== FUN_00410280 @ 00410280 ==== 
 * signature: undefined4 __thiscall FUN_00410280(void * this, int param_1)
 * body: 00410280-004102b8
 */

undefined4 __thiscall FUN_00410280(void *this,int param_1)

{
  if ((0 < param_1) && (param_1 < 6)) {
    return *(undefined4 *)((int)this + param_1 * 4 + 0xb0);
  }
  FUN_00483730((byte *)s__s__d____Reaction_rate__d_not_in_004a7928);
  return 0;
}


