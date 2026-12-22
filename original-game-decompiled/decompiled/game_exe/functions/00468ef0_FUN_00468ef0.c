
/* ==== FUN_00468ef0 @ 00468ef0 ==== 
 * signature: undefined __cdecl FUN_00468ef0(int param_1)
 * body: 00468ef0-00468f35
 */

void __cdecl FUN_00468ef0(int param_1)

{
  if (DAT_0050b130 != 0) {
    FUN_004611f0(s__s__d_____set_mouse_type__Can_t_c_0049c2b8);
  }
  if ((0 < param_1) && (param_1 < 3)) {
    DAT_0049c21c = param_1;
    return;
  }
  FUN_004611f0(s__s__d_____set_mouse_type__Unknow_0049c284);
  return;
}


