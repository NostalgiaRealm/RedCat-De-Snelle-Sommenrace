
/* ==== FUN_004260a0 @ 004260a0 ==== 
 * signature: undefined __cdecl FUN_004260a0(int param_1)
 * body: 004260a0-004260e5
 */

void __cdecl FUN_004260a0(int param_1)

{
  if (DAT_00473520 != 0) {
    FUN_00423d00((byte *)s__s__d_____set_mouse_type__Can_t_c_00464de8);
  }
  if ((0 < param_1) && (param_1 < 3)) {
    DAT_00464d60 = param_1;
    return;
  }
  FUN_00423d00((byte *)s__s__d_____set_mouse_type__Unknow_00464db4);
  return;
}


