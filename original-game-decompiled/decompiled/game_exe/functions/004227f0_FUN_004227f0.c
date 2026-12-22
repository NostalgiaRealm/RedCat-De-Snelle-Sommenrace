
/* ==== FUN_004227f0 @ 004227f0 ==== 
 * signature: undefined __cdecl FUN_004227f0(int param_1)
 * body: 004227f0-004228b8
 */

void __cdecl FUN_004227f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_00505b18 + DAT_00498040 * 4);
  *(int *)(iVar2 + 0x60) = param_1;
  uVar1 = *(undefined4 *)(DAT_00505708 + param_1 * 0x48);
  *(undefined4 *)(iVar2 + 0x58) = 1;
  *(undefined4 *)(iVar2 + 0x48) = uVar1;
  if (*(int *)(iVar2 + 0x5c) == 1) {
    *(undefined4 *)(iVar2 + 0x58) = 0;
    (**(code **)(**(int **)(iVar2 + 0x54) + 0xc))(*(int **)(iVar2 + 0x54),iVar2);
  }
  if (DAT_00505adc != param_1) {
    DAT_00505adc = param_1;
    iVar2 = (**(code **)(*DAT_00505aa4 + 0x5c))
                      (DAT_00505aa4,1,*(undefined4 *)(DAT_00505708 + param_1 * 0x48));
    if (iVar2 != 0) {
      FUN_004599b0(iVar2);
      FUN_004611f0(s__s__d_____TEXTURE__error_setting_00488c88);
    }
  }
  iVar2 = (**(code **)(*DAT_00505aa4 + 0x74))(DAT_00505aa4,6,3,&DAT_004a8708,4,1);
  if (iVar2 != 0) {
    FUN_004611f0(s__s__d__DP_error_00489e88);
  }
  return;
}


