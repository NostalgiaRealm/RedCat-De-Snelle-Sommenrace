
/* ==== FUN_00446ff0 @ 00446ff0 ==== 
 * signature: undefined __thiscall FUN_00446ff0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00446ff0-0044703c
 */

void __thiscall FUN_00446ff0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)((int)this + 0x70) == 0) {
    FUN_004611f0(s__s__d____Cannot_set_position_loc_00494ad4);
  }
  *(undefined4 *)((int)this + 0xa4) = param_1;
  *(undefined4 *)((int)this + 0xa8) = param_2;
  *(undefined4 *)((int)this + 0xac) = param_3;
  return;
}


