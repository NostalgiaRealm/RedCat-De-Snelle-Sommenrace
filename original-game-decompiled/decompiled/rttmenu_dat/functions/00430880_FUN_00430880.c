
/* ==== FUN_00430880 @ 00430880 ==== 
 * signature: undefined __cdecl FUN_00430880(int param_1, int param_2)
 * body: 00430880-00430a47
 */

void __cdecl FUN_00430880(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *piVar4;
  int *extraout_ECX_01;
  int iVar5;
  int iVar6;
  uint unaff_ESI;
  int iVar7;
  uint uVar8;
  
  iVar1 = FUN_0042b6d0(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_0042b720(*(int *)(param_1 + 0x14));
  iVar5 = piVar2[1] / 2;
  iVar6 = piVar2[2] / 2;
  if (iVar1 == -1) {
    FUN_00423d00((byte *)s__s__d_____draw_radiobutton__no_v_004682d0);
  }
  FUN_00426200();
  iVar7 = *(int *)(param_2 + 0x10);
  if (iVar7 == 4) {
    FUN_0042acb0(iVar1,2,unaff_ESI);
    iVar7 = FUN_0042b2a0(*piVar2,4);
    uVar8 = 1;
    iVar3 = FUN_0042b670(iVar1);
    iVar3 = iVar3 + iVar6;
    iVar6 = FUN_0042b610(iVar1);
    iVar6 = iVar6 + iVar5;
  }
  else {
    if (iVar7 == 0x10) {
      FUN_0042acb0(iVar1,1,unaff_ESI);
      if (*(int *)((int)piVar2 + 0x1d) != 4) {
        iVar7 = 1;
LAB_004309ab:
        iVar7 = FUN_0042b2a0(*piVar2,iVar7);
        uVar8 = 1;
        iVar3 = FUN_0042b670(iVar1);
        iVar3 = iVar3 + iVar6;
        iVar6 = FUN_0042b610(iVar1);
        iVar6 = iVar6 + iVar5;
        goto LAB_00430a13;
      }
      iVar7 = 3;
    }
    else {
      if (iVar7 == 0x11) {
        FUN_0042acb0(iVar1,4,unaff_ESI);
        *(undefined4 *)((int)piVar2 + 0x1d) = 4;
        iVar7 = FUN_0042b2a0(*piVar2,3);
        uVar8 = 1;
        iVar3 = FUN_0042b670(iVar1);
        iVar3 = iVar3 + iVar6;
        iVar6 = FUN_0042b610(iVar1);
        iVar6 = iVar6 + iVar5;
        iVar5 = FUN_0042add0();
        FUN_00427340(iVar5,iVar7,iVar6,iVar3,uVar8,unaff_ESI);
        FUN_00430760(iVar1);
        piVar4 = extraout_ECX;
        goto LAB_00430a21;
      }
      FUN_0042acb0(iVar1,0,unaff_ESI);
      if (*(int *)((int)piVar2 + 0x1d) != 4) {
        iVar7 = 0;
        goto LAB_004309ab;
      }
      iVar7 = 2;
    }
    iVar7 = FUN_0042b2a0(*piVar2,iVar7);
    uVar8 = 1;
    iVar3 = FUN_0042b670(iVar1);
    iVar3 = iVar3 + iVar6;
    iVar6 = FUN_0042b610(iVar1);
    iVar6 = iVar6 + iVar5;
  }
LAB_00430a13:
  iVar5 = FUN_0042add0();
  FUN_00427340(iVar5,iVar7,iVar6,iVar3,uVar8,unaff_ESI);
  piVar4 = extraout_ECX_00;
LAB_00430a21:
  if (*(int *)((int)piVar2 + 0xd) != 0) {
    FUN_0042b1a0(iVar1,*(int *)((int)piVar2 + 0x11),*(LPCSTR *)((int)piVar2 + 0x15),
                 (byte *)*(LPCSTR *)((int)piVar2 + 0x15),*(int *)((int)piVar2 + 0x19));
    piVar4 = extraout_ECX_01;
  }
  FUN_00426260(piVar4);
  return;
}


