
/* ==== FUN_00410120 @ 00410120 ==== 
 * signature: undefined4 __thiscall FUN_00410120(void * this, int param_1)
 * body: 00410120-00410153
 */

undefined4 __thiscall FUN_00410120(void *this,int param_1)

{
  if ((-1 < param_1) && (param_1 < 3)) {
    return *(undefined4 *)((int)this + param_1 * 4 + 0xdc);
  }
  FUN_00483730((byte *)s__s__d____invalid_racer_index__d_004a771c);
  return 0;
}


