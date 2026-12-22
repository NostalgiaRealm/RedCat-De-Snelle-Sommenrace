
/* ==== FUN_0046d880 @ 0046d880 ==== 
 * signature: undefined __cdecl FUN_0046d880(int param_1)
 * body: 0046d880-0046d8c5
 */

void __cdecl FUN_0046d880(int param_1)

{
  if (DAT_00512aa8 != 0) {
    FUN_00465b80(s__s__d_____set_mouse_type__Can_t_c_004a3970);
  }
  if ((0 < param_1) && (param_1 < 3)) {
    DAT_004a38d4 = param_1;
    return;
  }
  FUN_00465b80(s__s__d_____set_mouse_type__Unknow_004a393c);
  return;
}


