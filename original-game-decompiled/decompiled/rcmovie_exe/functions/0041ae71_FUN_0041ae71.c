
/* ==== FUN_0041ae71 @ 0041ae71 ==== 
 * signature: undefined __cdecl FUN_0041ae71(int param_1)
 * body: 0041ae71-0041b153
 */

void __cdecl FUN_0041ae71(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar1 = FUN_004129ed(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_00412a51(*(int *)(param_1 + 0x14));
  iVar3 = piVar2[1] / 2;
  iVar4 = piVar2[2] / 2;
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d_____draw_radiobutton__no_v_00436694);
  }
  FUN_0040495d();
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 4) {
    FUN_00411d37(iVar1,2);
    iVar5 = FUN_004125d7(*piVar2,4);
    uVar7 = 1;
    iVar6 = FUN_00412999(iVar1);
    iVar6 = iVar6 + iVar4;
    iVar4 = FUN_00412946(iVar1);
    iVar4 = iVar4 + iVar3;
    iVar3 = FUN_00411fb1();
    FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar7);
  }
  else if (iVar5 == 0x10) {
    FUN_00411d37(iVar1,1);
    if (piVar2[8] == 4) {
      iVar5 = FUN_004125d7(*piVar2,3);
      uVar7 = 1;
      iVar6 = FUN_00412999(iVar1);
      iVar6 = iVar6 + iVar4;
      iVar4 = FUN_00412946(iVar1);
      iVar4 = iVar4 + iVar3;
      iVar3 = FUN_00411fb1();
      FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar7);
    }
    else {
      iVar5 = FUN_004125d7(*piVar2,1);
      uVar7 = 1;
      iVar6 = FUN_00412999(iVar1);
      iVar6 = iVar6 + iVar4;
      iVar4 = FUN_00412946(iVar1);
      iVar4 = iVar4 + iVar3;
      iVar3 = FUN_00411fb1();
      FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar7);
    }
  }
  else if (iVar5 == 0x11) {
    FUN_00411d37(iVar1,4);
    piVar2[8] = 4;
    iVar5 = FUN_004125d7(*piVar2,3);
    uVar7 = 1;
    iVar6 = FUN_00412999(iVar1);
    iVar6 = iVar6 + iVar4;
    iVar4 = FUN_00412946(iVar1);
    iVar4 = iVar4 + iVar3;
    iVar3 = FUN_00411fb1();
    FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar7);
    FUN_0041ac91(iVar1);
  }
  else {
    FUN_00411d37(iVar1,0);
    if (piVar2[8] == 4) {
      iVar5 = FUN_004125d7(*piVar2,2);
      uVar7 = 1;
      iVar6 = FUN_00412999(iVar1);
      iVar6 = iVar6 + iVar4;
      iVar4 = FUN_00412946(iVar1);
      iVar4 = iVar4 + iVar3;
      iVar3 = FUN_00411fb1();
      FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar7);
    }
    else {
      iVar5 = FUN_004125d7(*piVar2,0);
      uVar7 = 1;
      iVar6 = FUN_00412999(iVar1);
      iVar6 = iVar6 + iVar4;
      iVar4 = FUN_00412946(iVar1);
      iVar4 = iVar4 + iVar3;
      iVar3 = FUN_00411fb1();
      FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar7);
    }
  }
  if (piVar2[4] != 0) {
    FUN_004124da(iVar1,piVar2[5],piVar2[6],piVar2[6],piVar2[7]);
  }
  FUN_004049d1();
  return;
}


