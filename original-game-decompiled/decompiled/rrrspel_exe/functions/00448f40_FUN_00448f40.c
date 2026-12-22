
/* ==== FUN_00448f40 @ 00448f40 ==== 
 * signature: undefined __fastcall FUN_00448f40(int param_1)
 * body: 00448f40-00448f96
 */

void __fastcall FUN_00448f40(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
    FUN_004717a0(*(undefined **)(param_1 + 4));
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004717a0(*(undefined **)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  return;
}


