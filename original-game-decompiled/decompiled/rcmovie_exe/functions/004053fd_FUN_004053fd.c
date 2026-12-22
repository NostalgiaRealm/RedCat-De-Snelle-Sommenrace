
/* ==== FUN_004053fd @ 004053fd ==== 
 * signature: undefined __thiscall FUN_004053fd(void * this, int param_1)
 * body: 004053fd-004054a9
 */

void __thiscall FUN_004053fd(void *this,int param_1)

{
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____draw_mouse__Mouse_is_n_0042e940);
  }
  if (DAT_0042df74 == 1) {
    FUN_004017ca((byte *)s__s__d_____draw_mouse__You_can_t_c_0042e97c);
  }
  if ((DAT_0042df74 == 2) && (DAT_00438458 == 0)) {
    FUN_004017ca((byte *)s__s__d_____draw_mouse__No_mouse_a_0042e9cc);
  }
  if ((DAT_0042df50 != -1) && (DAT_0042df54 != -1)) {
    FUN_00405127(param_1);
  }
  return;
}


