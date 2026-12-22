
/* ==== FUN_00415ee0 @ 00415ee0 ==== 
 * signature: undefined __fastcall FUN_00415ee0(int * param_1)
 * body: 00415ee0-00415f43
 */

void __fastcall FUN_00415ee0(int *param_1)

{
  int iVar1;
  
  if (param_1[8] != -1) {
    FUN_00450770(&DAT_004dd3d0,param_1[8]);
  }
  if (param_1[9] != -1) {
    FUN_00450770(&DAT_004dd3d0,param_1[9]);
  }
  iVar1 = param_1[10];
  if ((-1 < iVar1) && (iVar1 < *param_1)) {
    FUN_00450770(&DAT_004dd3d0,*(int *)(param_1[1] + iVar1 * 0x14));
  }
  if (param_1[2] != -1) {
    FUN_00450770(&DAT_004dd3d0,param_1[2]);
  }
  param_1[7] = 0;
  return;
}


