
/* ==== FUN_00430e40 @ 00430e40 ==== 
 * signature: undefined __cdecl FUN_00430e40(int param_1)
 * body: 00430e40-00430f32
 */

void __cdecl FUN_00430e40(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint unaff_EDI;
  uint uVar9;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = FUN_0042b6d0(*(int *)(param_1 + 0x18));
  iVar8 = piVar1[4];
  iVar7 = piVar1[5];
  iVar3 = FUN_0042b2a0(*piVar1,*(int *)(DAT_00473560 + *piVar1 * 0xc) + -1);
  uVar9 = 1;
  iVar4 = FUN_0042b670(iVar2);
  iVar4 = iVar4 + iVar7 / 2;
  iVar5 = FUN_0042b610(iVar2);
  iVar5 = iVar5 + iVar8 / 2;
  iVar6 = FUN_0042add0();
  FUN_00427340(iVar6,iVar3,iVar5,iVar4,uVar9,unaff_EDI);
  iVar3 = FUN_0042b550(iVar2);
  if ((iVar3 == 1) || (iVar3 == 4)) {
    iVar3 = piVar1[3];
  }
  else {
    iVar3 = *piVar1;
  }
  iVar3 = FUN_0042b2a0(iVar3,*(int *)(DAT_00473560 + iVar3 * 0xc) + -1);
  uVar9 = 1;
  iVar4 = FUN_0042b670(iVar2);
  iVar4 = iVar4 + iVar7 / 2;
  iVar7 = FUN_0042b610(iVar2);
  iVar7 = iVar7 + iVar8 / 2;
  iVar8 = FUN_0042add0();
  FUN_00427340(iVar8,iVar3,iVar7,iVar4,uVar9,unaff_EDI);
  if (*(int *)((int)piVar1 + 0x1d) != 0) {
    FUN_0042b1a0(iVar2,*(int *)((int)piVar1 + 0x21),*(LPCSTR *)((int)piVar1 + 0x25),
                 (byte *)*(LPCSTR *)((int)piVar1 + 0x25),*(int *)((int)piVar1 + 0x29));
  }
  return;
}


