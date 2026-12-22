
/* ==== FUN_004101f0 @ 004101f0 ==== 
 * signature: undefined4 __thiscall FUN_004101f0(void * this, int param_1, int param_2)
 * body: 004101f0-0041023a
 */

undefined4 __thiscall FUN_004101f0(void *this,int param_1,int param_2)

{
  if ((((0 < param_1) && (param_1 < 6)) && (-1 < param_2)) && (param_2 < 4)) {
    return *(undefined4 *)((int)this + (param_2 + param_1 * 4) * 4 + -0x10);
  }
  FUN_00483730((byte *)s__s__d____Setting__d_should_be_in_004a7834);
  return 0;
}


