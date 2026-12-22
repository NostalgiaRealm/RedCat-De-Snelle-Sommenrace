
/* ==== FUN_00444900 @ 00444900 ==== 
 * signature: undefined __fastcall FUN_00444900(int param_1)
 * body: 00444900-00444956
 */

void __fastcall FUN_00444900(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
    FUN_0046cd30(*(undefined **)(param_1 + 4));
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0046cd30(*(undefined **)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  return;
}


