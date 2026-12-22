
/* ==== FUN_0043d750 @ 0043d750 ==== 
 * signature: undefined1 __thiscall FUN_0043d750(void * this, int param_1, int param_2)
 * body: 0043d750-0043d825
 */

undefined1 __thiscall FUN_0043d750(void *this,int param_1,int param_2)

{
  if (param_1 == -1) {
    FUN_00465b80(s__s__d____you_need_to_ADD_a_joyst_004995e4);
  }
  if ((param_2 < 0) || (0x1f < param_2)) {
    FUN_00465b80(s__s__d____illegal_joystick_button_00499628);
  }
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 8) <= param_1)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(*(int *)((int)this + 0x14) + param_1) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  return *(undefined1 *)(*(int *)(*(int *)((int)this + 4) + param_1 * 4) + 0xee + param_2);
}


