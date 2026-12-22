
/* ==== FUN_00430cd0 @ 00430cd0 ==== 
 * signature: undefined __cdecl FUN_00430cd0(int param_1, int param_2, DWORD param_3, int param_4)
 * body: 00430cd0-00430e3d
 */

void __cdecl FUN_00430cd0(int param_1,int param_2,DWORD param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint unaff_EDI;
  uint uVar10;
  
  iVar7 = param_2;
  iVar2 = FUN_0042b780(param_2);
  iVar1 = *(int *)(DAT_00473560 + param_1 * 0xc);
  iVar8 = *(int *)(iVar2 + 0x10) / 2;
  iVar9 = *(int *)(iVar2 + 0x14) / 2;
  if (param_4 == 2) {
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      iVar7 = FUN_0042b2a0(param_1,iVar1);
      uVar10 = 1;
      iVar3 = FUN_0042b670(param_2);
      iVar3 = iVar3 + iVar9;
      iVar4 = FUN_0042b610(param_2);
      iVar4 = iVar4 + iVar8;
      iVar5 = FUN_0042add0();
      FUN_00427340(iVar5,iVar7,iVar4,iVar3,uVar10,unaff_EDI);
      if (*(int *)(iVar2 + 0x1d) != 0) {
        FUN_0042b1a0(param_2,*(int *)(iVar2 + 0x21),*(LPCSTR *)(iVar2 + 0x25),
                     (byte *)*(LPCSTR *)(iVar2 + 0x25),*(int *)(iVar2 + 0x29));
      }
      Sleep(param_3);
    }
  }
  else {
    param_2 = 0;
    if (0 < iVar1) {
      do {
        iVar3 = FUN_0042b2a0(param_1,param_2);
        uVar10 = 1;
        iVar4 = FUN_0042b670(iVar7);
        iVar4 = iVar4 + iVar9;
        iVar5 = FUN_0042b610(iVar7);
        iVar5 = iVar5 + iVar8;
        iVar6 = FUN_0042add0();
        FUN_00427340(iVar6,iVar3,iVar5,iVar4,uVar10,unaff_EDI);
        if (*(int *)(iVar2 + 0x1d) != 0) {
          FUN_0042b1a0(iVar7,*(int *)(iVar2 + 0x21),*(LPCSTR *)(iVar2 + 0x25),
                       (byte *)*(LPCSTR *)(iVar2 + 0x25),*(int *)(iVar2 + 0x29));
        }
        Sleep(param_3);
        param_2 = param_2 + 1;
      } while (param_2 < iVar1);
      return;
    }
  }
  return;
}


