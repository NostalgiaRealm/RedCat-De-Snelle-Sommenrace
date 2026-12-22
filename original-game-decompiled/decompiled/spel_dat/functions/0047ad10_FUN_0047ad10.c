
/* ==== FUN_0047ad10 @ 0047ad10 ==== 
 * signature: undefined __fastcall FUN_0047ad10(undefined4 * param_1)
 * body: 0047ad10-0047ad62
 */

void __fastcall FUN_0047ad10(undefined4 *param_1)

{
  if (param_1[3] == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    FUN_0048f970((LPVOID)*param_1);
  }
  if (param_1[3] != 0) {
    FUN_0048f970((LPVOID)param_1[4]);
    param_1[3] = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


