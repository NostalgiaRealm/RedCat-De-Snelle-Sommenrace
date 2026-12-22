
/* ==== FUN_0042d73d @ 0042d73d ==== 
 * signature: undefined4 __fastcall FUN_0042d73d(WPARAM param_1, HWND param_2)
 * body: 0042d73d-0042d73f
 */

undefined4 __fastcall FUN_0042d73d(WPARAM param_1,HWND param_2)

{
  uint uVar1;
  undefined3 uVar2;
  char cVar3;
  undefined4 in_EAX;
  int *piVar5;
  undefined4 uVar6;
  byte bVar9;
  int iVar7;
  int *piVar8;
  int *piVar10;
  byte bVar11;
  UINT unaff_EBX;
  int unaff_EBP;
  bool in_CF;
  bool in_ZF;
  LPARAM unaff_retaddr;
  char *pcVar4;
  
  if (!in_CF && !in_ZF) {
    *(char *)(unaff_EBX + 0x260042d5) =
         *(char *)(unaff_EBX + 0x260042d5) + (char)((uint)in_EAX >> 8);
    uVar2 = (undefined3)((uint)in_EAX >> 8);
    bVar9 = (byte)(param_1 >> 8);
    bVar11 = (byte)(unaff_EBX >> 8);
    cVar3 = -CARRY1(bVar9,bVar11);
    pcVar4 = (char *)(CONCAT31(uVar2,cVar3) & 0xffff00ff);
    *pcVar4 = *pcVar4 + cVar3;
    *(char **)(pcVar4 + (int)&stack0x00000000) = pcVar4 + *(int *)(pcVar4 + (int)&stack0x00000000);
    iVar7 = CONCAT22((short)(param_1 >> 0x10),CONCAT11(bVar9 + bVar11,(char)param_1)) +
            *(int *)(unaff_EBP + -0x29d9ffb7);
    bVar9 = (byte)((uint)iVar7 >> 8);
    *(char *)(unaff_EBX - 0x2a) = *(char *)(unaff_EBX - 0x2a) + bVar9;
    piVar8 = (int *)CONCAT22((short)((uint)iVar7 >> 0x10),CONCAT11(bVar9 + bVar11,(char)iVar7));
    cVar3 = -CARRY1(bVar9,bVar11);
    pcVar4 = (char *)(CONCAT31(uVar2,cVar3) & 0xffff00ff);
    piVar10 = (int *)((int)&param_2[1].unused + 2);
    *pcVar4 = *pcVar4 + cVar3;
    cVar3 = cVar3 + *(char *)piVar10 + (char)*piVar8 + *(char *)piVar10 + *(char *)piVar10 +
            *(char *)piVar10 + *(char *)piVar10 + *(char *)piVar10 + *(char *)piVar10 +
            *(char *)piVar10 + *(char *)piVar10 + *(char *)piVar10 + *(char *)piVar10 +
            (char)*piVar8;
    uVar1 = CONCAT31(uVar2,cVar3) & 0xffff00ff;
    *piVar8 = *piVar8 + uVar1;
    *piVar8 = *piVar8 + uVar1;
    *piVar10 = *piVar10 + uVar1;
    cVar3 = cVar3 + *(char *)piVar10 + (char)*piVar8;
    uVar1 = CONCAT31(uVar2,cVar3) & 0xffff00ff;
    piVar5 = (int *)(uVar1 + 0x2944a190);
    *piVar5 = *piVar5 + (int)piVar10;
    *(char *)(unaff_EBP + -0x5e988b40) = *(char *)(unaff_EBP + -0x5e988b40) + cVar3 + -1;
    piVar5 = (int *)(uVar1 - 2);
    *piVar5 = *piVar5 - (int)piVar8;
    if (piVar5 != (int *)0x0) {
      DAT_00482948 = 0;
      (**(code **)(*DAT_0048293c + 0x20))(DAT_0048293c);
      (**(code **)(*DAT_0048293c + 8))(DAT_0048293c);
    }
    if (DAT_0048294c != 0) {
      DAT_0048294c = 0;
      (**(code **)(*DAT_00482838 + 0x20))(DAT_00482838);
      (**(code **)(*DAT_00482838 + 8))(DAT_00482838);
    }
    uVar6 = (**(code **)(*DAT_00482940 + 8))(DAT_00482940);
    DAT_00482944 = 0;
    return uVar6;
  }
  CallWindowProcA(DAT_00482830,param_2,unaff_EBX,param_1,unaff_retaddr);
  return 1;
}


