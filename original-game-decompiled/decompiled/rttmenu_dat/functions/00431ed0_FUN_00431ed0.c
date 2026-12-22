
/* ==== FUN_00431ed0 @ 00431ed0 ==== 
 * signature: undefined __cdecl FUN_00431ed0(int param_1)
 * body: 00431ed0-00431fa4
 */

void __cdecl FUN_00431ed0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint unaff_EDI;
  uint uVar7;
  
  iVar1 = FUN_0042b6d0(*(int *)(param_1 + 0x18));
  piVar2 = (int *)FUN_0042b720(*(int *)(param_1 + 0x18));
  iVar6 = piVar2[1];
  iVar5 = piVar2[2];
  iVar3 = FUN_0042b550(iVar1);
  if ((iVar3 == 1) || (iVar3 == 4)) {
    iVar3 = FUN_0042b2a0(*piVar2,1);
    uVar7 = 1;
    iVar4 = FUN_0042b670(iVar1);
    iVar4 = iVar4 + iVar5 / 2;
    iVar5 = FUN_0042b610(iVar1);
  }
  else {
    iVar3 = FUN_0042b2a0(*piVar2,0);
    uVar7 = 1;
    iVar4 = FUN_0042b670(iVar1);
    iVar4 = iVar4 + iVar5 / 2;
    iVar5 = FUN_0042b610(iVar1);
  }
  iVar5 = iVar5 + iVar6 / 2;
  iVar6 = FUN_0042add0();
  FUN_00427340(iVar6,iVar3,iVar5,iVar4,uVar7,unaff_EDI);
  if (*(int *)((int)piVar2 + 0xd) != 0) {
    FUN_0042b1a0(iVar1,*(int *)((int)piVar2 + 0x11),*(LPCSTR *)((int)piVar2 + 0x15),
                 (byte *)*(LPCSTR *)((int)piVar2 + 0x15),*(int *)((int)piVar2 + 0x19));
  }
  return;
}


