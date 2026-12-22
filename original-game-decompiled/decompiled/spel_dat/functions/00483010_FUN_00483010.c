
/* ==== FUN_00483010 @ 00483010 ==== 
 * signature: undefined __fastcall FUN_00483010(int * param_1)
 * body: 00483010-00483082
 */

void __fastcall FUN_00483010(int *param_1)

{
  int iVar1;
  
  if (param_1[3] == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_0048ff6e(iVar1,0x1d8,*(int *)(iVar1 + -4),FUN_004828e0);
      FUN_0048f970((LPVOID)(iVar1 + -4));
    }
  }
  if (param_1[3] != 0) {
    FUN_0048f970((LPVOID)param_1[4]);
    param_1[3] = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


