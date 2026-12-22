
/* ==== FUN_004307f0 @ 004307f0 ==== 
 * signature: undefined __cdecl FUN_004307f0(int param_1)
 * body: 004307f0-00430879
 */

void __cdecl FUN_004307f0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint unaff_EDI;
  uint uVar7;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = FUN_0042b6d0(*(int *)(param_1 + 0x18));
  iVar6 = piVar1[1];
  iVar5 = piVar1[2];
  iVar3 = FUN_0042b2a0(*piVar1,0);
  uVar7 = 1;
  iVar4 = FUN_0042b670(iVar2);
  iVar4 = iVar4 + iVar5 / 2;
  iVar5 = FUN_0042b610(iVar2);
  iVar5 = iVar5 + iVar6 / 2;
  iVar6 = FUN_0042add0();
  FUN_00427340(iVar6,iVar3,iVar5,iVar4,uVar7,unaff_EDI);
  if (*(int *)((int)piVar1 + 0xd) != 0) {
    FUN_0042b1a0(iVar2,*(int *)((int)piVar1 + 0x11),*(LPCSTR *)((int)piVar1 + 0x15),
                 (byte *)*(LPCSTR *)((int)piVar1 + 0x15),*(int *)((int)piVar1 + 0x19));
  }
  return;
}


