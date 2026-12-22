
/* ==== FUN_0041b7d5 @ 0041b7d5 ==== 
 * signature: undefined __cdecl FUN_0041b7d5(int param_1)
 * body: 0041b7d5-0041bae1
 */

void __cdecl FUN_0041b7d5(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  
  iVar1 = FUN_004129ed(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_00412a51(*(int *)(param_1 + 0x14));
  iVar6 = piVar2[4];
  iVar5 = piVar2[5];
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d_____draw_animbutton__no_va_00436768);
  }
  FUN_0040495d();
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 4) {
    iVar6 = FUN_004127f6(iVar1);
    if (iVar6 != 2) {
      FUN_00411d37(iVar1,2);
      FUN_0041b489(piVar2[2],iVar1,piVar2[6],1);
    }
  }
  else if (iVar3 == 0x10) {
    iVar3 = FUN_0041289e(iVar1);
    if (iVar3 == 4) {
      FUN_00411d37(iVar1,1);
      iVar3 = FUN_004125d7(piVar2[3],*(int *)(DAT_0043d820 + piVar2[3] * 0xc) + -1);
      uVar8 = 1;
      iVar4 = FUN_00412999(iVar1);
      iVar4 = iVar4 + iVar5 / 2;
      iVar5 = FUN_00412946(iVar1);
      iVar5 = iVar5 + iVar6 / 2;
      iVar6 = FUN_00411fb1();
      FUN_0041053e(iVar6,iVar3,iVar5,iVar4,uVar8);
    }
    else {
      FUN_00411d37(iVar1,1);
      FUN_0041b489(piVar2[3],iVar1,piVar2[6],1);
    }
  }
  else if (iVar3 == 0x11) {
    FUN_00411d37(iVar1,4);
    FUN_0041b489(piVar2[1],iVar1,piVar2[6],1);
  }
  else {
    uVar7 = FUN_0041289e(iVar1);
    switch(uVar7) {
    case 0:
      iVar6 = FUN_004127f6(iVar1);
      if (iVar6 == 0) {
        FUN_00411d37(iVar1,0);
        FUN_0041b489(*piVar2,iVar1,piVar2[6],1);
      }
      break;
    case 1:
    case 4:
      FUN_00411d37(iVar1,0);
      iVar3 = FUN_004125d7(*piVar2,*(int *)(DAT_0043d820 + *piVar2 * 0xc) + -1);
      uVar8 = 1;
      iVar4 = FUN_00412999(iVar1);
      iVar4 = iVar4 + iVar5 / 2;
      iVar5 = FUN_00412946(iVar1);
      iVar5 = iVar5 + iVar6 / 2;
      iVar6 = FUN_00411fb1();
      FUN_0041053e(iVar6,iVar3,iVar5,iVar4,uVar8);
      break;
    case 2:
      FUN_00411d37(iVar1,0);
      FUN_0041b489(piVar2[2],iVar1,piVar2[6],2);
      break;
    default:
      FUN_00411d37(iVar1,0);
      FUN_0041b489(*piVar2,iVar1,piVar2[6],1);
    }
  }
  if (piVar2[8] != 0) {
    FUN_004124da(iVar1,piVar2[9],piVar2[10],piVar2[10],piVar2[0xb]);
  }
  FUN_004049d1();
  return;
}


