
/* ==== FUN_0046ac00 @ 0046ac00 ==== 
 * signature: undefined __fastcall FUN_0046ac00(int param_1)
 * body: 0046ac00-0046ac53
 */

void __fastcall FUN_0046ac00(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    FUN_0048f970(*(LPVOID *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0048f970(*(LPVOID *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


