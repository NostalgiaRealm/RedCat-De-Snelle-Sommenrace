
/* ==== FUN_00410340 @ 00410340 ==== 
 * signature: undefined4 __thiscall FUN_00410340(void * this, int param_1)
 * body: 00410340-00410378
 */

undefined4 __thiscall FUN_00410340(void *this,int param_1)

{
  if ((0 < param_1) && (param_1 < 6)) {
    return *(undefined4 *)((int)this + param_1 * 4 + 0xf8);
  }
  FUN_00483730((byte *)s__s__d____Catchup_duration__d_not_004a7a5c);
  return 0;
}


