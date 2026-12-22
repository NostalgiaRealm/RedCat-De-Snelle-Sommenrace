
/* ==== FUN_00422d10 @ 00422d10 ==== 
 * signature: undefined __cdecl FUN_00422d10(int param_1)
 * body: 00422d10-00422dd8
 */

void __cdecl FUN_00422d10(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_0050d490 + DAT_0049f6f8 * 4);
  *(int *)(iVar2 + 0x60) = param_1;
  uVar1 = *(undefined4 *)(DAT_0050d070 + param_1 * 0x48);
  *(undefined4 *)(iVar2 + 0x58) = 1;
  *(undefined4 *)(iVar2 + 0x48) = uVar1;
  if (*(int *)(iVar2 + 0x5c) == 1) {
    *(undefined4 *)(iVar2 + 0x58) = 0;
    (**(code **)(**(int **)(iVar2 + 0x54) + 0xc))(*(int **)(iVar2 + 0x54),iVar2);
  }
  if (DAT_0050d454 != param_1) {
    DAT_0050d454 = param_1;
    iVar2 = (**(code **)(*DAT_0050d41c + 0x5c))
                      (DAT_0050d41c,1,*(undefined4 *)(DAT_0050d070 + param_1 * 0x48));
    if (iVar2 != 0) {
      FUN_0045e410(iVar2);
      FUN_00465b80(s__s__d_____TEXTURE__error_setting_0048fd58);
    }
  }
  iVar2 = (**(code **)(*DAT_0050d41c + 0x74))(DAT_0050d41c,6,3,&DAT_004afe40,4,1);
  if (iVar2 != 0) {
    FUN_00465b80(s__s__d__DP_error_00490f58);
  }
  return;
}


