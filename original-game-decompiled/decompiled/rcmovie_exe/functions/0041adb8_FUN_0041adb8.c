
/* ==== FUN_0041adb8 @ 0041adb8 ==== 
 * signature: undefined __cdecl FUN_0041adb8(int param_1)
 * body: 0041adb8-0041ae70
 */

void __cdecl FUN_0041adb8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = FUN_004129ed(*(int *)(param_1 + 0x18));
  iVar6 = piVar1[1];
  iVar5 = piVar1[2];
  iVar3 = FUN_004125d7(*piVar1,0);
  uVar7 = 1;
  iVar4 = FUN_00412999(iVar2);
  iVar4 = iVar4 + iVar5 / 2;
  iVar5 = FUN_00412946(iVar2);
  iVar5 = iVar5 + iVar6 / 2;
  iVar6 = FUN_00411fb1();
  FUN_0041053e(iVar6,iVar3,iVar5,iVar4,uVar7);
  if (piVar1[4] != 0) {
    FUN_004124da(iVar2,piVar1[5],piVar1[6],piVar1[6],piVar1[7]);
  }
  return;
}


