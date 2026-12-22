
/* ==== FUN_0041cd78 @ 0041cd78 ==== 
 * signature: undefined __cdecl FUN_0041cd78(int param_1)
 * body: 0041cd78-0041ce9f
 */

void __cdecl FUN_0041cd78(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar1 = FUN_004129ed(*(int *)(param_1 + 0x18));
  piVar2 = (int *)FUN_00412a51(*(int *)(param_1 + 0x18));
  iVar6 = piVar2[1];
  iVar5 = piVar2[2];
  iVar3 = FUN_0041289e(iVar1);
  if ((iVar3 == 1) || (iVar3 == 4)) {
    iVar3 = FUN_004125d7(*piVar2,1);
    uVar7 = 1;
    iVar4 = FUN_00412999(iVar1);
    iVar4 = iVar4 + iVar5 / 2;
    iVar5 = FUN_00412946(iVar1);
    iVar5 = iVar5 + iVar6 / 2;
    iVar6 = FUN_00411fb1();
    FUN_0041053e(iVar6,iVar3,iVar5,iVar4,uVar7);
  }
  else {
    iVar3 = FUN_004125d7(*piVar2,0);
    uVar7 = 1;
    iVar4 = FUN_00412999(iVar1);
    iVar4 = iVar4 + iVar5 / 2;
    iVar5 = FUN_00412946(iVar1);
    iVar5 = iVar5 + iVar6 / 2;
    iVar6 = FUN_00411fb1();
    FUN_0041053e(iVar6,iVar3,iVar5,iVar4,uVar7);
  }
  if (piVar2[4] != 0) {
    FUN_004124da(iVar1,piVar2[5],piVar2[6],piVar2[6],piVar2[7]);
  }
  return;
}


