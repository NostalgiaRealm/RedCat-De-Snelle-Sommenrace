
/* ==== FUN_00431fb0 @ 00431fb0 ==== 
 * signature: undefined __cdecl FUN_00431fb0(int param_1, int param_2)
 * body: 00431fb0-00432127
 */

void __cdecl FUN_00431fb0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *piVar9;
  uint unaff_ESI;
  int unaff_retaddr;
  uint uVar10;
  
  iVar1 = FUN_0042b6d0(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_0042b720(*(int *)(param_1 + 0x14));
  iVar8 = piVar2[1];
  if (iVar1 == -1) {
    FUN_00423d00((byte *)s__s__d_____draw_button__no_valid_w_0046877c);
  }
  FUN_00426200();
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 4) {
    FUN_0042acb0(iVar1,2,unaff_ESI);
    if (*(int *)((int)piVar2 + 0xd) == 0) {
      iVar3 = *piVar2;
      iVar7 = 2;
    }
    else {
      iVar3 = *piVar2;
      iVar7 = 0;
    }
    iVar3 = FUN_0042b2a0(iVar3,iVar7);
  }
  else if (iVar3 == 0x10) {
    FUN_0042acb0(iVar1,1,unaff_ESI);
    iVar3 = FUN_0042b2a0(*piVar2,3);
  }
  else if (iVar3 == 0x11) {
    FUN_0042acb0(iVar1,4,unaff_ESI);
    iVar3 = FUN_0042b2a0(*piVar2,1);
  }
  else {
    FUN_0042acb0(iVar1,0,unaff_ESI);
    iVar3 = FUN_0042b2a0(*piVar2,0);
  }
  uVar10 = 1;
  iVar4 = FUN_0042b670(iVar1);
  iVar4 = iVar4 + unaff_retaddr;
  iVar5 = FUN_0042b610(iVar1);
  iVar5 = iVar5 + iVar8 / 2;
  iVar7 = iVar3;
  iVar6 = FUN_0042add0();
  FUN_00427340(iVar6,iVar7,iVar5,iVar4,uVar10,unaff_ESI);
  piVar9 = extraout_ECX;
  if (*(int *)((int)piVar2 + 0xd) != 0) {
    FUN_0042b1a0(iVar1,*(int *)((int)piVar2 + 0x11),*(LPCSTR *)((int)piVar2 + 0x15),
                 (byte *)*(LPCSTR *)((int)piVar2 + 0x15),*(int *)((int)piVar2 + 0x19));
    piVar9 = extraout_ECX_00;
  }
  if (*(int *)(param_2 + 0x10) == 4) {
    if (*(int *)((int)piVar2 + 0xd) != 0) {
      iVar3 = FUN_0042b2a0(*piVar2,2);
    }
    uVar10 = 1;
    iVar7 = FUN_0042b670(iVar1);
    iVar7 = iVar7 + unaff_retaddr;
    iVar1 = FUN_0042b610(iVar1);
    iVar1 = iVar1 + iVar8 / 2;
    iVar8 = FUN_0042add0();
    FUN_00427340(iVar8,iVar3,iVar1,iVar7,uVar10,unaff_ESI);
    piVar9 = extraout_ECX_01;
  }
  FUN_00426260(piVar9);
  return;
}


