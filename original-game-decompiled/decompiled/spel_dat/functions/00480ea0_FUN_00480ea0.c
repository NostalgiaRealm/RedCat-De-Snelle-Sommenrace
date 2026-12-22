
/* ==== FUN_00480ea0 @ 00480ea0 ==== 
 * signature: undefined __fastcall FUN_00480ea0(int * param_1)
 * body: 00480ea0-00480f12
 */

void __fastcall FUN_00480ea0(int *param_1)

{
  int iVar1;
  
  if (param_1[3] == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_0048ff6e(iVar1,0xb0,*(int *)(iVar1 + -4),FUN_00433d00);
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


