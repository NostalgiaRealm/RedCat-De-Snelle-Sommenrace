
/* ==== FUN_0044b4b0 @ 0044b4b0 ==== 
 * signature: undefined __thiscall FUN_0044b4b0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044b4b0-0044b4ff
 */

void __thiscall FUN_0044b4b0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(int *)((int)this + 0x70) == 1) || (*(int *)((int)this + 0x78) == 1)) {
    FUN_00465b80(s__s__d____Cannot_set_position_in_c_0049bf40);
  }
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x10) = param_3;
  return;
}


