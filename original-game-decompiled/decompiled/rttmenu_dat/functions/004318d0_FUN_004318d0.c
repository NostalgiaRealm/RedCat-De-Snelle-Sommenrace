
/* ==== FUN_004318d0 @ 004318d0 ==== 
 * signature: undefined __cdecl FUN_004318d0(int param_1, int * param_2)
 * body: 004318d0-00431aaf
 */

void __cdecl FUN_004318d0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *extraout_ECX;
  uint unaff_ESI;
  int unaff_retaddr;
  int iVar10;
  uint uVar11;
  
  iVar1 = FUN_0042b6d0(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_0042b720(*(int *)(param_1 + 0x14));
  iVar8 = piVar2[1];
  iVar9 = *(int *)((int)piVar2 + 0xd);
  if (iVar1 == -1) {
    FUN_00423d00((byte *)s__s__d_____draw_togglebutton__no_v_00468624);
  }
  FUN_00426200();
  iVar7 = *(int *)(param_1 + 0x10);
  if (iVar7 == 4) {
    FUN_0042acb0(iVar1,2,unaff_ESI);
    iVar7 = iVar9 * 2;
    if (*(int *)((int)piVar2 + 0x11) == 0) {
      iVar3 = *piVar2;
    }
    else {
      iVar3 = *piVar2;
    }
    iVar3 = FUN_0042b2a0(iVar3,iVar7);
  }
  else if (iVar7 == 0x10) {
    FUN_0042acb0(iVar1,1,unaff_ESI);
    iVar7 = iVar9 * 2;
    iVar3 = FUN_0042b2a0(*piVar2,iVar7 + 1);
  }
  else if (iVar7 == 0x11) {
    FUN_0042acb0(iVar1,4,unaff_ESI);
    if (iVar9 == *(int *)(DAT_00473560 + *piVar2 * 0xc) / 2 + -1) {
      unaff_retaddr = 0;
    }
    else {
      unaff_retaddr = iVar9 + 1;
    }
    FUN_00431680(iVar1,unaff_retaddr,unaff_ESI);
    iVar7 = unaff_retaddr * 2;
    iVar3 = FUN_0042b2a0(*piVar2,iVar7 + 1);
  }
  else {
    FUN_0042acb0(iVar1,0,unaff_ESI);
    iVar7 = iVar9 * 2;
    iVar3 = FUN_0042b2a0(*piVar2,iVar7);
  }
  uVar11 = 1;
  iVar4 = FUN_0042b670(iVar1);
  iVar4 = iVar4 + iVar8 / 2;
  iVar5 = FUN_0042b610(iVar1);
  iVar5 = iVar5 + iVar9;
  iVar10 = iVar3;
  iVar6 = FUN_0042add0();
  FUN_00427340(iVar6,iVar10,iVar5,iVar4,uVar11,unaff_ESI);
  if ((*(int *)((int)piVar2 + 0x11) != 0) &&
     (iVar10 = *(int *)(*(int *)((int)piVar2 + 0x11) + unaff_retaddr * 4), iVar10 != 0)) {
    FUN_0042b230(iVar1,iVar10,*(int *)((int)piVar2 + 0x15),*(LPCSTR *)((int)piVar2 + 0x19),
                 (byte *)*(LPCSTR *)((int)piVar2 + 0x19),*(int *)((int)piVar2 + 0x1d));
  }
  if (param_2[4] == 4) {
    if (*(int *)((int)piVar2 + 0x11) != 0) {
      iVar3 = FUN_0042b2a0(*piVar2,iVar7);
    }
    uVar11 = 1;
    iVar7 = FUN_0042b670(iVar1);
    iVar7 = iVar7 + iVar8 / 2;
    iVar8 = FUN_0042b610(iVar1);
    iVar8 = iVar8 + iVar9;
    iVar9 = FUN_0042add0();
    FUN_00427340(iVar9,iVar3,iVar8,iVar7,uVar11,unaff_ESI);
    param_2 = extraout_ECX;
  }
  FUN_00426260(param_2);
  return;
}


