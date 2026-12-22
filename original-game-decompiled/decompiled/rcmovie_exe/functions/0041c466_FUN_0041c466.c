
/* ==== FUN_0041c466 @ 0041c466 ==== 
 * signature: undefined __cdecl FUN_0041c466(int param_1)
 * body: 0041c466-0041c547
 */

void __cdecl FUN_0041c466(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar3 = FUN_004129ed(*(int *)(param_1 + 0x18));
  iVar2 = piVar1[4];
  iVar7 = piVar1[1];
  iVar6 = piVar1[2];
  iVar4 = FUN_004125d7(*piVar1,iVar2 << 1);
  uVar8 = 1;
  iVar5 = FUN_00412999(iVar3);
  iVar5 = iVar5 + iVar6 / 2;
  iVar6 = FUN_00412946(iVar3);
  iVar6 = iVar6 + iVar7 / 2;
  iVar7 = FUN_00411fb1();
  FUN_0041053e(iVar7,iVar4,iVar6,iVar5,uVar8);
  if ((piVar1[5] != 0) && (*(int *)(piVar1[5] + iVar2 * 4) != 0)) {
    FUN_00412568(iVar3,*(byte **)(piVar1[5] + iVar2 * 4),piVar1[6],piVar1[7],piVar1[7],piVar1[8]);
  }
  return;
}


