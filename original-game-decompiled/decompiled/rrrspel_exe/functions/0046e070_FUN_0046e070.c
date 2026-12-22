
/* ==== FUN_0046e070 @ 0046e070 ==== 
 * signature: undefined __cdecl FUN_0046e070(int param_1)
 * body: 0046e070-0046e11f
 */

void __cdecl FUN_0046e070(int param_1)

{
  int iVar1;
  
  if (DAT_00512aa8 == 0) {
    FUN_00465b80(s__s__d_____draw_mouse__Mouse_is_n_004a3c18);
  }
  if (DAT_004a38d4 == 1) {
    FUN_00465b80(s__s__d_____draw_mouse__You_can_t_c_004a3bd4);
  }
  if ((DAT_004a38d4 == 2) && (DAT_00512ab0 == 0)) {
    FUN_00465b80(s__s__d_____draw_mouse__No_mouse_a_004a3ba0);
  }
  iVar1 = *(int *)(*(int *)(DAT_005129b4 + 8 + DAT_004a38cc * 0xc) + 4 + DAT_004a38d0 * 8);
  FUN_0046db10(param_1);
  FUN_00469f50(param_1,iVar1,DAT_00512aa0,DAT_00512aa4,3);
  return;
}


