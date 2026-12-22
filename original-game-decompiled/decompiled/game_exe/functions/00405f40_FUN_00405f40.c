
/* ==== FUN_00405f40 @ 00405f40 ==== 
 * signature: undefined __fastcall FUN_00405f40(undefined4 * param_1)
 * body: 00405f40-00405fbd
 */

void __fastcall FUN_00405f40(undefined4 *param_1)

{
  if (param_1[3] != 0) {
    if (param_1[3] == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30((undefined *)*param_1);
    }
    if (param_1[3] != 0) {
      FUN_0046cd30((undefined *)param_1[4]);
      param_1[3] = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00461040(s_T_ARRAY___init___16_16s___16_16s_00480b80);
  param_1[4] = 0;
  param_1[3] = 0;
  return;
}


