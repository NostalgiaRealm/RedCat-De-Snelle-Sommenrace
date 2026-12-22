
/* ==== FUN_00478bb0 @ 00478bb0 ==== 
 * signature: undefined __fastcall FUN_00478bb0(int * param_1)
 * body: 00478bb0-00478ce4
 */

void __fastcall FUN_00478bb0(int *param_1)

{
  FUN_00483530((byte *)s_Exit_animsys_004c31b0);
  if (*param_1 != 0) {
    FUN_0047a070((int)param_1);
    if (param_1[9] == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970((LPVOID)param_1[6]);
    }
    if (param_1[9] != 0) {
      FUN_0048f970((LPVOID)param_1[10]);
      param_1[9] = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
    if (*(int *)((int)param_1 + 0x6a) == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(*(LPVOID *)((int)param_1 + 0x5e));
    }
    if (*(int *)((int)param_1 + 0x6a) != 0) {
      FUN_0048f970(*(LPVOID *)((int)param_1 + 0x6e));
      *(undefined4 *)((int)param_1 + 0x6a) = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
    if (param_1[0x2c] == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970((LPVOID)param_1[0x29]);
    }
    if (param_1[0x2c] != 0) {
      FUN_0048f970((LPVOID)param_1[0x2d]);
      param_1[0x2c] = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  *param_1 = 0;
  return;
}


