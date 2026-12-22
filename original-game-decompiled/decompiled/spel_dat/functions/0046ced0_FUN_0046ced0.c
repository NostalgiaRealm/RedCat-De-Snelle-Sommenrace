
/* ==== FUN_0046ced0 @ 0046ced0 ==== 
 * signature: undefined __thiscall FUN_0046ced0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0046ced0-0046cf1f
 */

void __thiscall
FUN_0046ced0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(int *)((int)this + 0x70) == 1) || (*(int *)((int)this + 0x78) == 1)) {
    FUN_00483730((byte *)s__s__d____Cannot_set_position_in_c_004c1904);
  }
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_3;
  *(undefined4 *)((int)this + 0x10) = param_4;
  return;
}


