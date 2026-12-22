
/* ==== FUN_00415a50 @ 00415a50 ==== 
 * signature: undefined __fastcall FUN_00415a50(int * param_1)
 * body: 00415a50-00415ab3
 */

void __fastcall FUN_00415a50(int *param_1)

{
  int iVar1;
  
  if (param_1[8] != -1) {
    FUN_0044c030(&DAT_004d5c98,param_1[8]);
  }
  if (param_1[9] != -1) {
    FUN_0044c030(&DAT_004d5c98,param_1[9]);
  }
  iVar1 = param_1[10];
  if ((-1 < iVar1) && (iVar1 < *param_1)) {
    FUN_0044c030(&DAT_004d5c98,*(int *)(param_1[1] + iVar1 * 0x14));
  }
  if (param_1[2] != -1) {
    FUN_0044c030(&DAT_004d5c98,param_1[2]);
  }
  param_1[7] = 0;
  return;
}


