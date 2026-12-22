
/* ==== FUN_00424c00 @ 00424c00 ==== 
 * signature: undefined __cdecl FUN_00424c00(undefined4 param_1, undefined4 param_2)
 * body: 00424c00-00424cb6
 */

void __cdecl FUN_00424c00(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00426b60();
  if (iVar1 == 1) {
    FUN_004663a0(DAT_0050d660);
    iVar1 = (**(code **)(*DAT_0050d660 + 0x14))
                      (DAT_0050d660,param_1,DAT_004cf4b0,param_2,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00465df0(iVar1);
      FUN_00465b80(s__s__d____blitting_error___s___004915e4);
    }
  }
  else if (iVar1 == 2) {
    FUN_004663a0(DAT_0050d644);
    iVar1 = (**(code **)(*DAT_0050d644 + 0x14))
                      (DAT_0050d644,param_1,DAT_004cf4b0,param_2,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00465df0(iVar1);
      FUN_00465b80(s__s__d____blitting_error___s___00491634);
      return;
    }
  }
  return;
}


