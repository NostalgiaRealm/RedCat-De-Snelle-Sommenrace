
/* ==== FUN_0041b636 @ 0041b636 ==== 
 * signature: undefined __cdecl FUN_0041b636(int param_1)
 * body: 0041b636-0041b7d4
 */

void __cdecl FUN_0041b636(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = FUN_004129ed(*(int *)(param_1 + 0x18));
  iVar3 = piVar1[4] / 2;
  iVar4 = piVar1[5] / 2;
  iVar5 = FUN_004125d7(*piVar1,*(int *)(DAT_0043d820 + *piVar1 * 0xc) + -1);
  uVar9 = 1;
  iVar6 = FUN_00412999(iVar2);
  iVar6 = iVar6 + iVar4;
  iVar7 = FUN_00412946(iVar2);
  iVar7 = iVar7 + iVar3;
  iVar8 = FUN_00411fb1();
  FUN_0041053e(iVar8,iVar5,iVar7,iVar6,uVar9);
  iVar5 = FUN_0041289e(iVar2);
  if ((iVar5 == 1) || (iVar5 == 4)) {
    iVar5 = FUN_004125d7(piVar1[3],*(int *)(DAT_0043d820 + piVar1[3] * 0xc) + -1);
    uVar9 = 1;
    iVar6 = FUN_00412999(iVar2);
    iVar6 = iVar6 + iVar4;
    iVar4 = FUN_00412946(iVar2);
    iVar4 = iVar4 + iVar3;
    iVar3 = FUN_00411fb1();
    FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar9);
  }
  else {
    iVar5 = FUN_004125d7(*piVar1,*(int *)(DAT_0043d820 + *piVar1 * 0xc) + -1);
    uVar9 = 1;
    iVar6 = FUN_00412999(iVar2);
    iVar6 = iVar6 + iVar4;
    iVar4 = FUN_00412946(iVar2);
    iVar4 = iVar4 + iVar3;
    iVar3 = FUN_00411fb1();
    FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar9);
  }
  if (piVar1[8] != 0) {
    FUN_004124da(iVar2,piVar1[9],piVar1[10],piVar1[10],piVar1[0xb]);
  }
  return;
}


