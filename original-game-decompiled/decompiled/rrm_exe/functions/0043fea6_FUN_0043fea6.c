
/* ==== FUN_0043fea6 @ 0043fea6 ==== 
 * signature: undefined __cdecl FUN_0043fea6(int param_1)
 * body: 0043fea6-00440044
 */

void __cdecl FUN_0043fea6(int param_1)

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
  iVar2 = FUN_00438f0d(*(int *)(param_1 + 0x18));
  iVar3 = piVar1[4] / 2;
  iVar4 = piVar1[5] / 2;
  iVar5 = FUN_00438af7(*piVar1,*(int *)(DAT_0047cf30 + *piVar1 * 0xc) + -1);
  uVar9 = 1;
  iVar6 = FUN_00438eb9(iVar2);
  iVar6 = iVar6 + iVar4;
  iVar7 = FUN_00438e66(iVar2);
  iVar7 = iVar7 + iVar3;
  iVar8 = FUN_004384d1();
  FUN_0042d85e(iVar8,iVar5,iVar7,iVar6,uVar9);
  iVar5 = FUN_00438dbe(iVar2);
  if ((iVar5 == 1) || (iVar5 == 4)) {
    iVar5 = FUN_00438af7(piVar1[3],*(int *)(DAT_0047cf30 + piVar1[3] * 0xc) + -1);
    uVar9 = 1;
    iVar6 = FUN_00438eb9(iVar2);
    iVar6 = iVar6 + iVar4;
    iVar4 = FUN_00438e66(iVar2);
    iVar4 = iVar4 + iVar3;
    iVar3 = FUN_004384d1();
    FUN_0042d85e(iVar3,iVar5,iVar4,iVar6,uVar9);
  }
  else {
    iVar5 = FUN_00438af7(*piVar1,*(int *)(DAT_0047cf30 + *piVar1 * 0xc) + -1);
    uVar9 = 1;
    iVar6 = FUN_00438eb9(iVar2);
    iVar6 = iVar6 + iVar4;
    iVar4 = FUN_00438e66(iVar2);
    iVar4 = iVar4 + iVar3;
    iVar3 = FUN_004384d1();
    FUN_0042d85e(iVar3,iVar5,iVar4,iVar6,uVar9);
  }
  if (piVar1[8] != 0) {
    FUN_004389fa(iVar2,piVar1[9],piVar1[10],piVar1[10],piVar1[0xb]);
  }
  return;
}


