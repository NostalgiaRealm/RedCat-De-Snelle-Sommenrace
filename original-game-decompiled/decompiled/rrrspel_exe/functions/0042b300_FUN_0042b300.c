
/* ==== FUN_0042b300 @ 0042b300 ==== 
 * signature: undefined __stdcall FUN_0042b300(void)
 * body: 0042b300-0042b51b
 */

void FUN_0042b300(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  if (DAT_004dcf58 != 0) {
    (**(code **)(*DAT_0050d648 + 0x58))();
  }
  if (DAT_004dcf44 == 0) {
    FUN_00424cc0();
  }
  FUN_00460d5d(0);
  if (DAT_004dcf44 == 0) {
    iVar1 = *(int *)(DAT_0050d490 + DAT_0049f6f8 * 4);
    *(undefined4 *)(iVar1 + 0x60) = 0;
    uVar3 = *DAT_0050d070;
    *(undefined4 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x48) = uVar3;
    if (*(int *)(iVar1 + 0x5c) == 1) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
      (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
    }
    if (DAT_0050d454 != 0) {
      DAT_0050d454 = 0;
      iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))();
      if (iVar1 != 0) {
        FUN_0045e410(iVar1);
        FUN_00465b80(s__s__d_____TEXTURE__error_setting_0048fd58);
      }
    }
  }
  iVar1 = (**(code **)(*DAT_0050d41c + 0x28))(DAT_0050d41c);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d____D3DError_Begin_Scene_____00494c5c);
  }
  iVar1 = DAT_004dcf24;
  iVar2 = FUN_0042b580(2);
  FUN_00449cb0(&DAT_004e7478,iVar2,iVar1);
  iVar1 = DAT_004dcf24;
  iVar2 = FUN_0042b580(2);
  FUN_00444af0(iVar2,iVar1);
  if ((((DAT_004dcf38 == 0) && (DAT_004dcf3c != 0)) && (DAT_004dcf94 == 0)) && (0 < DAT_004dcf98)) {
    FUN_004239c0();
  }
  FUN_00421780();
  FUN_00425670();
  FUN_0041eb90();
  FUN_00424830();
  FUN_00426470();
  FUN_00432540();
  FUN_00420ed0();
  FUN_0041d980();
  iVar1 = (**(code **)(*DAT_0050d41c + 0x2c))(DAT_0050d41c);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d____D3DError_End_Scene____s_00494cb4);
  }
  if (DAT_004dcfc0 != 0) {
    iVar1 = FUN_00468be0(0x7b);
    if (iVar1 != 0) {
      FUN_00445e10(0x4e60c0);
      pcVar5 = s_frameRate___f_00494cd8;
      uVar4 = 0x50;
      uVar3 = 10;
      iVar1 = FUN_00426b60();
      FUN_00467160(iVar1,uVar3,uVar4,pcVar5);
      pcVar5 = s_vchunks___d_00494ce8;
      uVar4 = 100;
      uVar3 = 10;
      iVar1 = FUN_00426b60();
      FUN_00467160(iVar1,uVar3,uVar4,pcVar5);
    }
  }
  return;
}


