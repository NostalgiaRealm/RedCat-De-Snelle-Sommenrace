
/* ==== FUN_00405f70 @ 00405f70 ==== 
 * signature: undefined __fastcall FUN_00405f70(undefined4 * param_1)
 * body: 00405f70-00405fed
 */

void __fastcall FUN_00405f70(undefined4 *param_1)

{
  if (param_1[3] != 0) {
    if (param_1[3] == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0((undefined *)*param_1);
    }
    if (param_1[3] != 0) {
      FUN_004717a0((undefined *)param_1[4]);
      param_1[3] = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  param_1[4] = 0;
  param_1[3] = 0;
  return;
}


