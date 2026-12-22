
/* ==== FUN_00441710 @ 00441710 ==== 
 * signature: undefined __cdecl FUN_00441710(int param_1)
 * body: 00441710-004419b4
 */

void __cdecl FUN_00441710(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_8;
  
  iVar1 = FUN_00438f0d(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_00438f71(*(int *)(param_1 + 0x14));
  iVar3 = piVar2[1] / 2;
  iVar4 = piVar2[2] / 2;
  if (iVar1 == -1) {
    FUN_004265ba((byte *)s__s__d_____draw_button__no_valid_w_00473288);
  }
  FUN_0042a91d();
  iVar8 = *(int *)(param_1 + 0x10);
  if (iVar8 == 4) {
    FUN_00438257(iVar1,2);
    if (piVar2[4] == 0) {
      local_8 = FUN_00438af7(*piVar2,2);
    }
    else {
      local_8 = FUN_00438af7(*piVar2,0);
    }
    uVar9 = 1;
    iVar5 = FUN_00438eb9(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00438e66(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_8;
    iVar7 = FUN_004384d1();
    FUN_0042d85e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else if (iVar8 == 0x10) {
    FUN_00438257(iVar1,1);
    local_8 = FUN_00438af7(*piVar2,3);
    uVar9 = 1;
    iVar5 = FUN_00438eb9(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00438e66(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_8;
    iVar7 = FUN_004384d1();
    FUN_0042d85e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else if (iVar8 == 0x11) {
    FUN_00438257(iVar1,4);
    local_8 = FUN_00438af7(*piVar2,1);
    uVar9 = 1;
    iVar5 = FUN_00438eb9(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00438e66(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_8;
    iVar7 = FUN_004384d1();
    FUN_0042d85e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else {
    FUN_00438257(iVar1,0);
    local_8 = FUN_00438af7(*piVar2,0);
    uVar9 = 1;
    iVar5 = FUN_00438eb9(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00438e66(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_8;
    iVar7 = FUN_004384d1();
    FUN_0042d85e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  if (piVar2[4] != 0) {
    FUN_004389fa(iVar1,piVar2[5],piVar2[6],piVar2[6],piVar2[7]);
  }
  if (*(int *)(param_1 + 0x10) == 4) {
    if (piVar2[4] != 0) {
      local_8 = FUN_00438af7(*piVar2,2);
    }
    uVar9 = 1;
    iVar8 = FUN_00438eb9(iVar1);
    iVar8 = iVar8 + iVar4;
    iVar1 = FUN_00438e66(iVar1);
    iVar1 = iVar1 + iVar3;
    iVar3 = FUN_004384d1();
    FUN_0042d85e(iVar3,local_8,iVar1,iVar8,uVar9);
  }
  FUN_0042a991();
  return;
}


