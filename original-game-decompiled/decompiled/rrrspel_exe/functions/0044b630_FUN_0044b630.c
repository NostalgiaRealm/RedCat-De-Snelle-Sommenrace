
/* ==== FUN_0044b630 @ 0044b630 ==== 
 * signature: undefined __thiscall FUN_0044b630(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044b630-0044b67c
 */

void __thiscall FUN_0044b630(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)((int)this + 0x70) == 0) {
    FUN_00465b80(s__s__d____Cannot_set_position_loc_0049c0ec);
  }
  *(undefined4 *)((int)this + 0xa4) = param_1;
  *(undefined4 *)((int)this + 0xa8) = param_2;
  *(undefined4 *)((int)this + 0xac) = param_3;
  return;
}


