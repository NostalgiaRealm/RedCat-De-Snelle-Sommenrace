
/* ==== FUN_0048b700 @ 0048b700 ==== 
 * signature: undefined __cdecl FUN_0048b700(int param_1)
 * body: 0048b700-0048b745
 */

void __cdecl FUN_0048b700(int param_1)

{
  if (DAT_005361bc != 0) {
    FUN_00483730((byte *)s__s__d_____set_mouse_type__Can_t_c_004c7610);
  }
  if ((0 < param_1) && (param_1 < 3)) {
    DAT_004c7588 = param_1;
    return;
  }
  FUN_00483730((byte *)s__s__d_____set_mouse_type__Unknow_004c75dc);
  return;
}


