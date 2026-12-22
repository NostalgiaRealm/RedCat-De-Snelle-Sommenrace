
/* ==== FUN_00417770 @ 00417770 ==== 
 * signature: undefined __fastcall FUN_00417770(int * param_1)
 * body: 00417770-004177f6
 */

void __fastcall FUN_00417770(int *param_1)

{
  int iVar1;
  
  if (param_1[7] != 0) {
    if (param_1[8] != -1) {
      iVar1 = FUN_00471ff0(&DAT_005006f4,param_1[8]);
      FUN_00471a70(iVar1);
    }
    if (param_1[9] != -1) {
      iVar1 = FUN_00471ff0(&DAT_005006f4,param_1[9]);
      FUN_00471a70(iVar1);
    }
    iVar1 = param_1[10];
    if ((-1 < iVar1) && (iVar1 < *param_1)) {
      iVar1 = FUN_00471ff0(&DAT_005006f4,*(int *)(param_1[1] + iVar1 * 0x14));
      FUN_00471a70(iVar1);
    }
    if (param_1[2] != -1) {
      iVar1 = FUN_00471ff0(&DAT_005006f4,param_1[2]);
      FUN_00471a70(iVar1);
    }
    param_1[7] = 0;
  }
  return;
}


