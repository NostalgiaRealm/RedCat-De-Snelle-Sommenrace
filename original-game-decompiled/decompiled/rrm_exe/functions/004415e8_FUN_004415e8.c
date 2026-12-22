
/* ==== FUN_004415e8 @ 004415e8 ==== 
 * signature: undefined __cdecl FUN_004415e8(int param_1)
 * body: 004415e8-0044170f
 */

void __cdecl FUN_004415e8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar1 = FUN_00438f0d(*(int *)(param_1 + 0x18));
  piVar2 = (int *)FUN_00438f71(*(int *)(param_1 + 0x18));
  iVar6 = piVar2[1];
  iVar5 = piVar2[2];
  iVar3 = FUN_00438dbe(iVar1);
  if ((iVar3 == 1) || (iVar3 == 4)) {
    iVar3 = FUN_00438af7(*piVar2,1);
    uVar7 = 1;
    iVar4 = FUN_00438eb9(iVar1);
    iVar4 = iVar4 + iVar5 / 2;
    iVar5 = FUN_00438e66(iVar1);
    iVar5 = iVar5 + iVar6 / 2;
    iVar6 = FUN_004384d1();
    FUN_0042d85e(iVar6,iVar3,iVar5,iVar4,uVar7);
  }
  else {
    iVar3 = FUN_00438af7(*piVar2,0);
    uVar7 = 1;
    iVar4 = FUN_00438eb9(iVar1);
    iVar4 = iVar4 + iVar5 / 2;
    iVar5 = FUN_00438e66(iVar1);
    iVar5 = iVar5 + iVar6 / 2;
    iVar6 = FUN_004384d1();
    FUN_0042d85e(iVar6,iVar3,iVar5,iVar4,uVar7);
  }
  if (piVar2[4] != 0) {
    FUN_004389fa(iVar1,piVar2[5],piVar2[6],piVar2[6],piVar2[7]);
  }
  return;
}


