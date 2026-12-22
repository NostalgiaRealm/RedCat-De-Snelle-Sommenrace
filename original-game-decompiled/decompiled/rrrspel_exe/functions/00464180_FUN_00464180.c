
/* ==== FUN_00464180 @ 00464180 ==== 
 * signature: undefined __fastcall FUN_00464180(undefined4 * param_1)
 * body: 00464180-00464216
 */

void __fastcall FUN_00464180(undefined4 *param_1)

{
  if (param_1[3] == 1) {
    FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00464220((void *)*param_1,3);
    }
  }
  if (param_1[3] != 0) {
    FUN_004717a0((undefined *)param_1[4]);
    param_1[3] = 0;
  }
  FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  return;
}


