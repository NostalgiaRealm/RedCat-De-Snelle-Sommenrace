
/* ==== FUN_00441a00 @ 00441a00 ==== 
 * signature: undefined __fastcall FUN_00441a00(int * param_1)
 * body: 00441a00-00441a39
 */

void __fastcall FUN_00441a00(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_0048ff6e(iVar1,0x10,*(int *)(iVar1 + -4),FUN_004415e0);
    FUN_0048f970((LPVOID)(iVar1 + -4));
    param_1[1] = 0;
    return;
  }
  param_1[1] = 0;
  return;
}


