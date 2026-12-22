
/* ==== FUN_004594f0 @ 004594f0 ==== 
 * signature: undefined __fastcall FUN_004594f0(undefined4 * param_1)
 * body: 004594f0-00459586
 */

void __fastcall FUN_004594f0(undefined4 *param_1)

{
  if (param_1[3] == 1) {
    FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00459620((void *)*param_1,3);
    }
  }
  if (param_1[3] != 0) {
    FUN_0046cd30((undefined *)param_1[4]);
    param_1[3] = 0;
  }
  FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  return;
}


