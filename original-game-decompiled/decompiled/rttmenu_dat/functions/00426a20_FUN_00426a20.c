
/* ==== FUN_00426a20 @ 00426a20 ==== 
 * signature: undefined __cdecl FUN_00426a20(int param_1)
 * body: 00426a20-00426aa9
 */

void __cdecl FUN_00426a20(int param_1)

{
  if (DAT_00473520 == 0) {
    FUN_00423d00((byte *)s__s__d_____draw_mouse__Mouse_is_n_004652e4);
  }
  if (DAT_00464d60 == 1) {
    FUN_00423d00((byte *)s__s__d_____draw_mouse__You_can_t_c_004652a0);
  }
  if ((DAT_00464d60 == 2) && (DAT_00473528 == 0)) {
    FUN_00423d00((byte *)s__s__d_____draw_mouse__No_mouse_a_0046526c);
  }
  if ((DAT_00464d3c != -1) && (DAT_00464d40 != -1)) {
    FUN_004267d0(param_1);
  }
  return;
}


