
/* ==== FUN_0041c548 @ 0041c548 ==== 
 * signature: undefined __cdecl FUN_0041c548(int param_1)
 * body: 0041c548-0041c871
 */

void __cdecl FUN_0041c548(int param_1)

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
  int local_18;
  int local_10;
  
  iVar1 = FUN_004129ed(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_00412a51(*(int *)(param_1 + 0x14));
  local_18 = piVar2[4];
  iVar3 = piVar2[1] / 2;
  iVar4 = piVar2[2] / 2;
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d_____draw_togglebutton__no_v_00436bb4);
  }
  FUN_0040495d();
  iVar8 = *(int *)(param_1 + 0x10);
  if (iVar8 == 4) {
    FUN_00411d37(iVar1,2);
    if (piVar2[5] == 0) {
      local_10 = FUN_004125d7(*piVar2,local_18 << 1);
    }
    else {
      local_10 = FUN_004125d7(*piVar2,local_18 << 1);
    }
    uVar9 = 1;
    iVar5 = FUN_00412999(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00412946(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_10;
    iVar7 = FUN_00411fb1();
    FUN_0041053e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else if (iVar8 == 0x10) {
    FUN_00411d37(iVar1,1);
    local_10 = FUN_004125d7(*piVar2,local_18 * 2 + 1);
    uVar9 = 1;
    iVar5 = FUN_00412999(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00412946(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_10;
    iVar7 = FUN_00411fb1();
    FUN_0041053e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else if (iVar8 == 0x11) {
    FUN_00411d37(iVar1,4);
    if (local_18 == *(int *)(DAT_0043d820 + *piVar2 * 0xc) / 2 + -1) {
      local_18 = 0;
    }
    else {
      local_18 = local_18 + 1;
    }
    FUN_0041c204(iVar1,local_18);
    local_10 = FUN_004125d7(*piVar2,local_18 * 2 + 1);
    uVar9 = 1;
    iVar5 = FUN_00412999(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00412946(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_10;
    iVar7 = FUN_00411fb1();
    FUN_0041053e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else {
    FUN_00411d37(iVar1,0);
    local_10 = FUN_004125d7(*piVar2,local_18 << 1);
    uVar9 = 1;
    iVar5 = FUN_00412999(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00412946(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_10;
    iVar7 = FUN_00411fb1();
    FUN_0041053e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  if ((piVar2[5] != 0) && (*(int *)(piVar2[5] + local_18 * 4) != 0)) {
    FUN_00412568(iVar1,*(byte **)(piVar2[5] + local_18 * 4),piVar2[6],piVar2[7],piVar2[7],piVar2[8])
    ;
  }
  if (*(int *)(param_1 + 0x10) == 4) {
    if (piVar2[5] != 0) {
      local_10 = FUN_004125d7(*piVar2,local_18 << 1);
    }
    uVar9 = 1;
    iVar8 = FUN_00412999(iVar1);
    iVar8 = iVar8 + iVar4;
    iVar1 = FUN_00412946(iVar1);
    iVar1 = iVar1 + iVar3;
    iVar3 = FUN_00411fb1();
    FUN_0041053e(iVar3,local_10,iVar1,iVar8,uVar9);
  }
  FUN_004049d1();
  return;
}


