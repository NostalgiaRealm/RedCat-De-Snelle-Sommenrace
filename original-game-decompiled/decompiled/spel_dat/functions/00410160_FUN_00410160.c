
/* ==== FUN_00410160 @ 00410160 ==== 
 * signature: undefined4 __thiscall FUN_00410160(void * this, int param_1, int param_2)
 * body: 00410160-004101e8
 */

undefined4 __thiscall FUN_00410160(void *this,int param_1,int param_2)

{
  if ((0 < param_1) && (param_1 < 6)) {
    if (param_2 < 0) {
      return *(undefined4 *)((int)this + (param_1 * 4 + 0x10) * 4);
    }
    if (3 < param_2) {
      param_2 = 3;
    }
    return *(undefined4 *)((int)this + (param_2 + 0x10 + param_1 * 4) * 4);
  }
  FUN_00483530((byte *)s_Position__0_based___PL___d__R0____004a7740);
  FUN_00483730((byte *)s__s__d____Setting__d_should_be_in_004a77ac);
  return 0;
}


