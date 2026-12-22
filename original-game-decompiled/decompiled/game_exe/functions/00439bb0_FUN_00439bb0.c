
/* ==== FUN_00439bb0 @ 00439bb0 ==== 
 * signature: undefined1 __thiscall FUN_00439bb0(void * this, int param_1, int param_2)
 * body: 00439bb0-00439c85
 */

undefined1 __thiscall FUN_00439bb0(void *this,int param_1,int param_2)

{
  if (param_1 == -1) {
    FUN_004611f0(s__s__d____you_need_to_ADD_a_joyst_00492094);
  }
  if ((param_2 < 0) || (0x1f < param_2)) {
    FUN_004611f0(s__s__d____illegal_joystick_button_004920d8);
  }
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 8) <= param_1)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)((int)this + 0x14) + param_1) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  return *(undefined1 *)(*(int *)(*(int *)((int)this + 4) + param_1 * 4) + 0xee + param_2);
}


