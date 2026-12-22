
/* ==== FUN_0042c7d0 @ 0042c7d0 ==== 
 * signature: undefined __stdcall FUN_0042c7d0(void)
 * body: 0042c7d0-0042ca38
 */

void FUN_0042c7d0(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EDI;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar7;
  undefined8 uVar6;
  
  if (DAT_005001da != 0) {
    (**(code **)(*DAT_00530d54 + 0x58))(DAT_00530d54,4);
  }
  if (DAT_005001c6 == 0) {
    FUN_00480020(3);
    FUN_004252d0();
  }
  else {
    FUN_00480020(3);
  }
  piVar7 = DAT_00530acc;
  iVar1 = (**(code **)(*DAT_00530acc + 0x28))();
  if (iVar1 != 0) {
    FUN_0047e280(iVar1);
    FUN_00483730((byte *)s__s__d____D3DError_Begin_Scene_____004b3058);
  }
  uVar6 = CONCAT44(piVar7,unaff_EDI);
  iVar1 = DAT_005001a6;
  iVar2 = FUN_0042caa0(2);
  FUN_0046b970(&DAT_0050ab18,iVar2,iVar1);
  if (DAT_005001c6 == 0) {
    iVar1 = *(int *)(DAT_00530b40 + DAT_004c3e18 * 4);
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 0x48) = *DAT_00530730;
    *(undefined4 *)(iVar1 + 0x58) = 1;
    if (*(int *)(iVar1 + 0x5c) == 1) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
      (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1,uVar6);
    }
    if (DAT_00530b04 != 0) {
      DAT_00530b04 = 0;
      iVar1 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,1,*DAT_00530730);
      if (iVar1 != 0) {
        FUN_0047e280(iVar1);
        FUN_00483730((byte *)s__s__d_____TEXTURE__error_setting_004ade60);
      }
    }
  }
  iVar1 = DAT_005001a6;
  iVar2 = FUN_0042caa0(2);
  FUN_004669d0(iVar2,iVar1);
  FUN_00425ca0();
  FUN_0041fa70();
  FUN_004250c0();
  FUN_00426a20();
  FUN_0043b290();
  FUN_00421890();
  if (DAT_005001c6 == 0) {
    iVar1 = *(int *)(DAT_00530b40 + DAT_004c3e18 * 4);
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 0x48) = *DAT_00530730;
    *(undefined4 *)(iVar1 + 0x58) = 1;
    if (*(int *)(iVar1 + 0x5c) == 1) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
      (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
    }
    if (DAT_00530b04 != 0) {
      DAT_00530b04 = 0;
      iVar1 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,1,*DAT_00530730);
      if (iVar1 != 0) {
        FUN_0047e280(iVar1);
        FUN_00483730((byte *)s__s__d_____TEXTURE__error_setting_004ade60);
      }
    }
  }
  iVar1 = FUN_00450c50();
  FUN_00450de0(iVar1);
  iVar1 = (**(code **)(*DAT_00530acc + 0x2c))(DAT_00530acc);
  if (iVar1 != 0) {
    FUN_0047e280(iVar1);
    FUN_00483730((byte *)s__s__d____D3DError_End_Scene____s_004b30b0);
  }
  if (DAT_00500242 != 0) {
    iVar1 = FUN_00486eb0(0x7b);
    if (iVar1 != 0) {
      FUN_00464af0(0x509578);
      pcVar5 = s_frameRate___f_004b30d4;
      uVar4 = 0x50;
      uVar3 = 10;
      iVar1 = FUN_004271b0();
      FUN_00484f70(iVar1,uVar3,uVar4,(byte *)pcVar5);
      pcVar5 = s_vchunks___d_004b30e4;
      uVar4 = 100;
      uVar3 = 10;
      iVar1 = FUN_004271b0();
      FUN_00484f70(iVar1,uVar3,uVar4,(byte *)pcVar5);
    }
  }
  return;
}


