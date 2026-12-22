
/* ==== FUN_0042ac70 @ 0042ac70 ==== 
 * signature: undefined __stdcall FUN_0042ac70(void)
 * body: 0042ac70-0042ae8b
 */

void FUN_0042ac70(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  if (DAT_004d5820 != 0) {
    (**(code **)(*DAT_00505cd0 + 0x58))();
  }
  if (DAT_004d580c == 0) {
    FUN_00424730();
  }
  FUN_0045c3dd(0);
  if (DAT_004d580c == 0) {
    iVar1 = *(int *)(DAT_00505b18 + DAT_00498040 * 4);
    *(undefined4 *)(iVar1 + 0x60) = 0;
    uVar3 = *DAT_00505708;
    *(undefined4 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x48) = uVar3;
    if (*(int *)(iVar1 + 0x5c) == 1) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
      (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
    }
    if (DAT_00505adc != 0) {
      DAT_00505adc = 0;
      iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))();
      if (iVar1 != 0) {
        FUN_004599b0(iVar1);
        FUN_004611f0(s__s__d_____TEXTURE__error_setting_00488c88);
      }
    }
  }
  iVar1 = (**(code **)(*DAT_00505aa4 + 0x28))(DAT_00505aa4);
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d____D3DError_Begin_Scene_____0048db74);
  }
  iVar1 = DAT_004d57ec;
  iVar2 = FUN_0042aef0(2);
  FUN_004455a0(&DAT_004dfb10,iVar2,iVar1);
  iVar1 = DAT_004d57ec;
  iVar2 = FUN_0042aef0(2);
  FUN_00440ef0(iVar2,iVar1);
  if ((((DAT_004d5800 == 0) && (DAT_004d5804 != 0)) && (DAT_004d585c == 0)) && (0 < DAT_004d5860)) {
    FUN_00423490();
  }
  FUN_00421260();
  FUN_004250e0();
  FUN_0041e6a0();
  FUN_004242d0();
  FUN_00425ee0();
  FUN_00431b40();
  FUN_004209a0();
  FUN_0041d490();
  iVar1 = (**(code **)(*DAT_00505aa4 + 0x2c))(DAT_00505aa4);
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d____D3DError_End_Scene____s_0048dbcc);
  }
  if (DAT_004d5888 != 0) {
    iVar1 = FUN_00464250(0x7b);
    if (iVar1 != 0) {
      FUN_00442180(0x4de758);
      pcVar5 = s_frameRate___f_0048dbf0;
      uVar4 = 0x50;
      uVar3 = 10;
      iVar1 = FUN_004265d0();
      FUN_004627d0(iVar1,uVar3,uVar4,pcVar5);
      pcVar5 = s_vchunks___d_0048dc00;
      uVar4 = 100;
      uVar3 = 10;
      iVar1 = FUN_004265d0();
      FUN_004627d0(iVar1,uVar3,uVar4,pcVar5);
    }
  }
  return;
}


