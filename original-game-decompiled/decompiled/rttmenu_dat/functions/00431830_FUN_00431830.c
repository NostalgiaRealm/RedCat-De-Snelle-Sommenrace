
/* ==== FUN_00431830 @ 00431830 ==== 
 * signature: undefined __cdecl FUN_00431830(int param_1)
 * body: 00431830-004318cf
 */

void __cdecl FUN_00431830(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint unaff_EDI;
  uint uVar8;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar3 = FUN_0042b6d0(*(int *)(param_1 + 0x18));
  iVar7 = piVar1[1];
  iVar2 = *(int *)((int)piVar1 + 0xd);
  iVar6 = piVar1[2];
  iVar4 = FUN_0042b2a0(*piVar1,iVar2 * 2);
  uVar8 = 1;
  iVar5 = FUN_0042b670(iVar3);
  iVar5 = iVar5 + iVar6 / 2;
  iVar6 = FUN_0042b610(iVar3);
  iVar6 = iVar6 + iVar7 / 2;
  iVar7 = FUN_0042add0();
  FUN_00427340(iVar7,iVar4,iVar6,iVar5,uVar8,unaff_EDI);
  if ((*(int *)((int)piVar1 + 0x11) != 0) &&
     (iVar7 = *(int *)(*(int *)((int)piVar1 + 0x11) + iVar2 * 4), iVar7 != 0)) {
    FUN_0042b230(iVar3,iVar7,*(int *)((int)piVar1 + 0x15),*(LPCSTR *)((int)piVar1 + 0x19),
                 (byte *)*(LPCSTR *)((int)piVar1 + 0x19),*(int *)((int)piVar1 + 0x1d));
  }
  return;
}


