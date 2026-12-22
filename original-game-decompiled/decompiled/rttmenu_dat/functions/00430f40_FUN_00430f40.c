
/* ==== FUN_00430f40 @ 00430f40 ==== 
 * signature: undefined __cdecl FUN_00430f40(int param_1, int param_2)
 * body: 00430f40-0043113d
 */

void __cdecl FUN_00430f40(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *piVar7;
  int *extraout_ECX_04;
  uint unaff_ESI;
  DWORD DVar8;
  int iVar9;
  uint uVar10;
  
  iVar1 = FUN_0042b6d0(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_0042b720(*(int *)(param_1 + 0x14));
  iVar6 = piVar2[4];
  iVar9 = piVar2[5];
  if (iVar1 == -1) {
    FUN_00423d00((byte *)s__s__d_____draw_animbutton__no_va_00468398);
  }
  FUN_00426200();
  iVar4 = *(int *)(param_2 + 0x10);
  if (iVar4 == 4) {
    iVar6 = FUN_0042b490(iVar1);
    piVar7 = extraout_ECX_02;
    if (iVar6 == 2) goto LAB_00431117;
    FUN_0042acb0(iVar1,2,unaff_ESI);
    DVar8 = piVar2[6];
    iVar6 = piVar2[2];
LAB_0043110e:
    iVar9 = 1;
  }
  else if (iVar4 == 0x10) {
    iVar4 = FUN_0042b550(iVar1);
    if (iVar4 == 4) {
      FUN_0042acb0(iVar1,1,unaff_ESI);
      iVar4 = FUN_0042b2a0(piVar2[3],*(int *)(DAT_00473560 + piVar2[3] * 0xc) + -1);
      uVar10 = 1;
      iVar5 = FUN_0042b670(iVar1);
      iVar5 = iVar5 + iVar9 / 2;
      iVar9 = FUN_0042b610(iVar1);
      iVar9 = iVar9 + iVar6 / 2;
      iVar6 = FUN_0042add0();
      FUN_00427340(iVar6,iVar4,iVar9,iVar5,uVar10,unaff_ESI);
      piVar7 = extraout_ECX_01;
      goto LAB_00431117;
    }
    FUN_0042acb0(iVar1,1,unaff_ESI);
    DVar8 = piVar2[6];
    iVar6 = piVar2[3];
    iVar9 = 1;
  }
  else {
    if (iVar4 != 0x11) {
      uVar3 = FUN_0042b550(iVar1);
      switch(uVar3) {
      case 0:
        iVar6 = FUN_0042b490(iVar1);
        piVar7 = extraout_ECX;
        if (iVar6 != 0) goto LAB_00431117;
      default:
        FUN_0042acb0(iVar1,0,unaff_ESI);
        DVar8 = piVar2[6];
        iVar6 = *piVar2;
        break;
      case 1:
      case 4:
        FUN_0042acb0(iVar1,0,unaff_ESI);
        iVar4 = FUN_0042b2a0(*piVar2,*(int *)(DAT_00473560 + *piVar2 * 0xc) + -1);
        uVar10 = 1;
        iVar5 = FUN_0042b670(iVar1);
        iVar5 = iVar5 + iVar9 / 2;
        iVar9 = FUN_0042b610(iVar1);
        iVar9 = iVar9 + iVar6 / 2;
        iVar6 = FUN_0042add0();
        FUN_00427340(iVar6,iVar4,iVar9,iVar5,uVar10,unaff_ESI);
        piVar7 = extraout_ECX_00;
        goto LAB_00431117;
      case 2:
        FUN_0042acb0(iVar1,0,unaff_ESI);
        DVar8 = piVar2[6];
        iVar6 = piVar2[2];
        iVar9 = 2;
        goto LAB_0043110f;
      }
      goto LAB_0043110e;
    }
    FUN_0042acb0(iVar1,4,unaff_ESI);
    DVar8 = piVar2[6];
    iVar6 = piVar2[1];
    iVar9 = 1;
  }
LAB_0043110f:
  FUN_00430cd0(iVar6,iVar1,DVar8,iVar9);
  piVar7 = extraout_ECX_03;
LAB_00431117:
  if (*(int *)((int)piVar2 + 0x1d) != 0) {
    FUN_0042b1a0(iVar1,*(int *)((int)piVar2 + 0x21),*(LPCSTR *)((int)piVar2 + 0x25),
                 (byte *)*(LPCSTR *)((int)piVar2 + 0x25),*(int *)((int)piVar2 + 0x29));
    piVar7 = extraout_ECX_04;
  }
  FUN_00426260(piVar7);
  return;
}


