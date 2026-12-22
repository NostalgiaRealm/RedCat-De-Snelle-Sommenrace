
/* ==== FUN_00483c41 @ 00483c41 ==== 
 * signature: undefined4 __fastcall FUN_00483c41(int param_1, byte * param_2)
 * body: 00483c41-00483c43
 */

/* WARNING: Instruction at (ram,0x00483ca8) overlaps instruction at (ram,0x00483ca7)
    */

undefined4 __fastcall FUN_00483c41(int param_1,byte *param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  int in_EAX;
  char *pcVar3;
  int extraout_ECX;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  undefined3 uVar11;
  int *piVar10;
  undefined4 unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *puVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  int *unaff_retaddr;
  undefined4 auStack_70 [5];
  undefined4 uStack_5c;
  
  *param_2 = *param_2 + 1;
  param_2[unaff_EDI + 0x3a9e0048] = param_2[unaff_EDI + 0x3a9e0048] + (char)((uint)unaff_EBX >> 8);
  uVar2 = in((short)param_2);
  pcVar3 = (char *)CONCAT31((int3)((uint)(in_EAX + -2) >> 8),uVar2);
  pcVar1 = (code *)swi(4);
  if (SBORROW1((char)param_1,*pcVar3)) {
    uVar15 = (*pcVar1)();
    param_2 = (byte *)((ulonglong)uVar15 >> 0x20);
    pcVar3 = (char *)uVar15;
    param_1 = extraout_ECX;
  }
  iVar5 = CONCAT31((int3)((uint)pcVar3 >> 8),0x3a);
  param_2[-0x25ffb7c6] = param_2[-0x25ffb7c6] + (char)((uint)param_1 >> 8);
  bVar7 = *(byte *)(iVar5 + -1);
  bVar8 = (byte)param_1;
  pbVar4 = (byte *)(param_1 + -1);
  uVar11 = (undefined3)((uint)param_2 >> 8);
  if (pbVar4 == (byte *)0x0 || bVar8 == bVar7) {
    param_2[unaff_EDI + 0x3b040048] =
         param_2[unaff_EDI + 0x3b040048] + (char)((uint)(iVar5 + -2) >> 8);
    *(char *)(unaff_ESI + -0x19ffb7c6) =
         *(char *)(unaff_ESI + -0x19ffb7c6) + (char)((uint)param_2 >> 8);
    bVar7 = (byte)(iVar5 + -3);
    pcVar3 = (char *)(CONCAT31((int3)(CONCAT22((short)((uint)(iVar5 + -3) >> 0x10),
                                               CONCAT11(bVar7 / 0x3a,bVar7)) >> 8),bVar7 % 0x3a) +
                     -2);
    *pcVar3 = *pcVar3 + (char)pcVar3;
  }
  else {
    bVar6 = (byte)param_2 + *param_2;
    bVar13 = CARRY1((byte)param_2,*param_2) || CARRY1(bVar6,bVar8 < bVar7);
    bVar6 = bVar6 + (bVar8 < bVar7);
    bVar7 = bVar6 + *(byte *)CONCAT31(uVar11,bVar6);
    bVar14 = CARRY1(bVar6,*(byte *)CONCAT31(uVar11,bVar6)) || CARRY1(bVar7,bVar13);
    bVar7 = bVar7 + bVar13;
    bVar8 = bVar7 + *(byte *)CONCAT31(uVar11,bVar7);
    bVar13 = CARRY1(bVar7,*(byte *)CONCAT31(uVar11,bVar7)) || CARRY1(bVar8,bVar14);
    bVar8 = bVar8 + bVar14;
    bVar7 = bVar8 + *(byte *)CONCAT31(uVar11,bVar8);
    bVar14 = CARRY1(bVar8,*(byte *)CONCAT31(uVar11,bVar8)) || CARRY1(bVar7,bVar13);
    bVar7 = bVar7 + bVar13;
    bVar8 = bVar7 + *(byte *)CONCAT31(uVar11,bVar7);
    bVar13 = CARRY1(bVar7,*(byte *)CONCAT31(uVar11,bVar7)) || CARRY1(bVar8,bVar14);
    bVar8 = bVar8 + bVar14;
    bVar7 = bVar8 + *(byte *)CONCAT31(uVar11,bVar8);
    bVar14 = CARRY1(bVar8,*(byte *)CONCAT31(uVar11,bVar8)) || CARRY1(bVar7,bVar13);
    bVar7 = bVar7 + bVar13;
    bVar8 = bVar7 + *(byte *)CONCAT31(uVar11,bVar7);
    bVar13 = CARRY1(bVar7,*(byte *)CONCAT31(uVar11,bVar7)) || CARRY1(bVar8,bVar14);
    bVar8 = bVar8 + bVar14;
    bVar7 = bVar8 + *(byte *)CONCAT31(uVar11,bVar8);
    bVar14 = CARRY1(bVar8,*(byte *)CONCAT31(uVar11,bVar8)) || CARRY1(bVar7,bVar13);
    bVar7 = bVar7 + bVar13;
    bVar8 = bVar7 + *(byte *)CONCAT31(uVar11,bVar7);
    bVar13 = CARRY1(bVar7,*(byte *)CONCAT31(uVar11,bVar7)) || CARRY1(bVar8,bVar14);
    bVar8 = bVar8 + bVar14;
    bVar7 = bVar8 + *(byte *)CONCAT31(uVar11,bVar8);
    bVar14 = CARRY1(bVar8,*(byte *)CONCAT31(uVar11,bVar8)) || CARRY1(bVar7,bVar13);
    bVar7 = bVar7 + bVar13;
    bVar8 = bVar7 + *(byte *)CONCAT31(uVar11,bVar7);
    bVar13 = CARRY1(bVar7,*(byte *)CONCAT31(uVar11,bVar7)) || CARRY1(bVar8,bVar14);
    bVar8 = bVar8 + bVar14;
    bVar7 = bVar8 + *(byte *)CONCAT31(uVar11,bVar8);
    bVar14 = CARRY1(bVar8,*(byte *)CONCAT31(uVar11,bVar8)) || CARRY1(bVar7,bVar13);
    bVar7 = bVar7 + bVar13;
    bVar8 = bVar7 + *(byte *)CONCAT31(uVar11,bVar7);
    bVar13 = CARRY1(bVar7,*(byte *)CONCAT31(uVar11,bVar7)) || CARRY1(bVar8,bVar14);
    bVar8 = bVar8 + bVar14;
    bVar7 = bVar8 + *(byte *)CONCAT31(uVar11,bVar8);
    bVar14 = CARRY1(bVar8,*(byte *)CONCAT31(uVar11,bVar8)) || CARRY1(bVar7,bVar13);
    bVar7 = bVar7 + bVar13;
    bVar8 = bVar7 + *(byte *)CONCAT31(uVar11,bVar7);
    bVar13 = CARRY1(bVar7,*(byte *)CONCAT31(uVar11,bVar7)) || CARRY1(bVar8,bVar14);
    bVar8 = bVar8 + bVar14;
    bVar7 = bVar8 + *(byte *)CONCAT31(uVar11,bVar8);
    bVar14 = CARRY1(bVar8,*(byte *)CONCAT31(uVar11,bVar8)) || CARRY1(bVar7,bVar13);
    bVar7 = bVar7 + bVar13;
    bVar8 = bVar7 + *(byte *)CONCAT31(uVar11,bVar7);
    bVar13 = CARRY1(bVar7,*(byte *)CONCAT31(uVar11,bVar7)) || CARRY1(bVar8,bVar14);
    bVar8 = bVar8 + bVar14;
    bVar7 = bVar8 + *(byte *)CONCAT31(uVar11,bVar8);
    bVar14 = CARRY1(bVar8,*(byte *)CONCAT31(uVar11,bVar8)) || CARRY1(bVar7,bVar13);
    bVar7 = bVar7 + bVar13;
    bVar8 = bVar7 + *(byte *)CONCAT31(uVar11,bVar7);
    bVar13 = CARRY1(bVar7,*(byte *)CONCAT31(uVar11,bVar7)) || CARRY1(bVar8,bVar14);
    bVar8 = bVar8 + bVar14;
    bVar7 = bVar8 + *(byte *)CONCAT31(uVar11,bVar8);
    bVar14 = CARRY1(bVar8,*(byte *)CONCAT31(uVar11,bVar8)) || CARRY1(bVar7,bVar13);
    bVar7 = bVar7 + bVar13;
    bVar8 = bVar7 + *(byte *)CONCAT31(uVar11,bVar7);
    bVar13 = CARRY1(bVar7,*(byte *)CONCAT31(uVar11,bVar7)) || CARRY1(bVar8,bVar14);
    bVar8 = bVar8 + bVar14;
    bVar7 = bVar8 + *(byte *)CONCAT31(uVar11,bVar8);
    bVar14 = CARRY1(bVar8,*(byte *)CONCAT31(uVar11,bVar8)) || CARRY1(bVar7,bVar13);
    bVar7 = bVar7 + bVar13;
    bVar8 = bVar7 + *(byte *)CONCAT31(uVar11,bVar7);
    bVar13 = CARRY1(bVar7,*(byte *)CONCAT31(uVar11,bVar7)) || CARRY1(bVar8,bVar14);
    bVar8 = bVar8 + bVar14;
    bVar7 = bVar8 + *(byte *)CONCAT31(uVar11,bVar8);
    bVar14 = CARRY1(bVar8,*(byte *)CONCAT31(uVar11,bVar8)) || CARRY1(bVar7,bVar13);
    bVar7 = bVar7 + bVar13;
    bVar8 = bVar7 + *(byte *)CONCAT31(uVar11,bVar7);
    bVar13 = CARRY1(bVar7,*(byte *)CONCAT31(uVar11,bVar7)) || CARRY1(bVar8,bVar14);
    bVar8 = bVar8 + bVar14;
    bVar7 = bVar8 + *(byte *)CONCAT31(uVar11,bVar8);
    bVar14 = CARRY1(bVar8,*(byte *)CONCAT31(uVar11,bVar8)) || CARRY1(bVar7,bVar13);
    bVar7 = bVar7 + bVar13;
    bVar8 = bVar7 + *(byte *)CONCAT31(uVar11,bVar7);
    bVar13 = CARRY1(bVar7,*(byte *)CONCAT31(uVar11,bVar7)) || CARRY1(bVar8,bVar14);
    bVar8 = bVar8 + bVar14;
    bVar7 = bVar8 + *(byte *)CONCAT31(uVar11,bVar8);
    bVar14 = CARRY1(bVar8,*(byte *)CONCAT31(uVar11,bVar8)) || CARRY1(bVar7,bVar13);
    bVar7 = bVar7 + bVar13;
    bVar8 = bVar7 + *(byte *)CONCAT31(uVar11,bVar7);
    bVar13 = CARRY1(bVar7,*(byte *)CONCAT31(uVar11,bVar7)) || CARRY1(bVar8,bVar14);
    bVar8 = bVar8 + bVar14;
    bVar7 = bVar8 + *(byte *)CONCAT31(uVar11,bVar8);
    bVar14 = CARRY1(bVar8,*(byte *)CONCAT31(uVar11,bVar8)) || CARRY1(bVar7,bVar13);
    bVar7 = bVar7 + bVar13;
    bVar8 = bVar7 + *(byte *)CONCAT31(uVar11,bVar7);
    bVar13 = CARRY1(bVar7,*(byte *)CONCAT31(uVar11,bVar7)) || CARRY1(bVar8,bVar14);
    bVar8 = bVar8 + bVar14;
    bVar7 = bVar8 + *(byte *)CONCAT31(uVar11,bVar8);
    cVar9 = bVar7 + bVar13;
    piVar10 = (int *)CONCAT31(uVar11,cVar9 + *(char *)CONCAT31(uVar11,cVar9) +
                                     (CARRY1(bVar8,*(byte *)CONCAT31(uVar11,bVar8)) ||
                                     CARRY1(bVar7,bVar13)));
    *piVar10 = *piVar10 + (int)piVar10;
  }
  *pbVar4 = *pbVar4 | (byte)pbVar4;
  puVar12 = auStack_70;
  for (iVar5 = 0x1b; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  auStack_70[0] = 0x6c;
  FUN_004840d0(unaff_retaddr);
  iVar5 = (**(code **)(*unaff_retaddr + 100))(unaff_retaddr,0,auStack_70,1,0);
  if (iVar5 != 0) {
    FUN_00483980(iVar5);
    FUN_00483730((byte *)s__s__d____could_not_lock_surface___004c57bc);
  }
  return uStack_5c;
}


