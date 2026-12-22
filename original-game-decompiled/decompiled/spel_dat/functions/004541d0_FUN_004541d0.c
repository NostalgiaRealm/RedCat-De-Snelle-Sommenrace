
/* ==== FUN_004541d0 @ 004541d0 ==== 
 * signature: undefined4 __thiscall FUN_004541d0(void * this, int param_1)
 * body: 004541d0-00454200
 */

undefined4 __thiscall FUN_004541d0(void *this,int param_1)

{
  if ((param_1 < 0) || (0xb < param_1)) {
    FUN_00483730((byte *)s__s__d____Illegal_index__d_004bd0b8);
  }
  return *(undefined4 *)((int)this + param_1 * 4);
}


