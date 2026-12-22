
/* ==== FUN_00483b52 @ 00483b52 ==== 
 * signature: undefined4 __fastcall FUN_00483b52(undefined4 param_1, byte * param_2, int * param_3)
 * body: 00483b52-00483b53
 */

/* WARNING: Instruction at (ram,0x00483ca8) overlaps instruction at (ram,0x00483ca7)
    */

undefined4 __fastcall FUN_00483b52(undefined4 param_1,byte *param_2,int *param_3)

{
  code *pcVar1;
  undefined1 uVar2;
  int in_EAX;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int extraout_ECX;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  undefined3 uVar13;
  int *piVar12;
  int unaff_EBX;
  byte *unaff_ESI;
  byte *pbVar14;
  undefined4 *puVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined4 auStack_6c [5];
  undefined4 uStack_58;
  
  pbVar14 = (byte *)(*(int *)param_2 * 0x48);
  cVar11 = (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + 0x3a) = *(char *)(unaff_EBX + 0x3a) + cVar11;
  pbVar14[0x3a] = pbVar14[0x3a] + cVar11;
  pbVar3 = (byte *)(in_EAX + -2);
  bVar9 = (byte)unaff_EBX;
  *param_2 = *param_2 + bVar9;
  *pbVar3 = *pbVar3 + bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *(int *)pbVar3 = *(int *)pbVar3 + unaff_EBX;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *param_2 = *param_2 | (byte)pbVar3;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  iVar7 = unaff_EBX + *(int *)pbVar3;
  bVar9 = (byte)iVar7;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  pbVar3 = (byte *)CONCAT31((int3)((uint)pbVar3 >> 8),(byte)pbVar3 + 8);
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  *pbVar3 = *pbVar3 | bVar9;
  pbVar4 = pbVar3 + 0x8080808;
  *pbVar4 = *pbVar4 | bVar9;
  *pbVar4 = *pbVar4 | bVar9;
  *pbVar4 = *pbVar4 | bVar9;
  *pbVar4 = *pbVar4 | bVar9;
  *pbVar4 = *pbVar4 | bVar9;
  *pbVar4 = *pbVar4 | bVar9;
  *pbVar4 = *pbVar4 | bVar9;
  *unaff_ESI = *unaff_ESI | (byte)pbVar4;
  *pbVar4 = *pbVar4 | bVar9;
  *pbVar4 = *pbVar4 | bVar9;
  *pbVar4 = *pbVar4 | bVar9;
  *pbVar4 = *pbVar4 | bVar9;
  *pbVar4 = *pbVar4 | bVar9;
  *pbVar4 = *pbVar4 | bVar9;
  *pbVar4 = *pbVar4 | bVar9;
  *pbVar4 = *pbVar4 | bVar9;
  *pbVar4 = *pbVar4 | bVar9;
  *pbVar14 = *pbVar14 | (byte)pbVar4;
  *param_2 = *param_2 + 1;
  (param_2 + 0x3a9e0048)[(int)pbVar14] =
       (param_2 + 0x3a9e0048)[(int)pbVar14] + (char)((uint)unaff_EBX >> 8);
  uVar2 = in((short)param_2);
  pcVar6 = (char *)CONCAT31((int3)((uint)(pbVar3 + 0x8080806) >> 8),uVar2);
  pcVar1 = (code *)swi(4);
  if (SBORROW1(bVar9,*pcVar6)) {
    uVar18 = (*pcVar1)();
    param_2 = (byte *)((ulonglong)uVar18 >> 0x20);
    pcVar6 = (char *)uVar18;
    iVar7 = extraout_ECX;
  }
  iVar5 = CONCAT31((int3)((uint)pcVar6 >> 8),0x3a);
  param_2[-0x25ffb7c6] = param_2[-0x25ffb7c6] + (char)((uint)iVar7 >> 8);
  bVar9 = *(byte *)(iVar5 + -1);
  bVar10 = (byte)iVar7;
  pbVar3 = (byte *)(iVar7 + -1);
  uVar13 = (undefined3)((uint)param_2 >> 8);
  if (pbVar3 == (byte *)0x0 || bVar10 == bVar9) {
    (param_2 + 0x3b040048)[(int)pbVar14] =
         (param_2 + 0x3b040048)[(int)pbVar14] + (char)((uint)(iVar5 + -2) >> 8);
    unaff_ESI[-0x19ffb7c6] = unaff_ESI[-0x19ffb7c6] + (char)((uint)param_2 >> 8);
    bVar9 = (byte)(iVar5 + -3);
    pcVar6 = (char *)(CONCAT31((int3)(CONCAT22((short)((uint)(iVar5 + -3) >> 0x10),
                                               CONCAT11(bVar9 / 0x3a,bVar9)) >> 8),bVar9 % 0x3a) +
                     -2);
    *pcVar6 = *pcVar6 + (char)pcVar6;
  }
  else {
    bVar8 = (byte)param_2 + *param_2;
    bVar16 = CARRY1((byte)param_2,*param_2) || CARRY1(bVar8,bVar10 < bVar9);
    bVar8 = bVar8 + (bVar10 < bVar9);
    bVar9 = bVar8 + *(byte *)CONCAT31(uVar13,bVar8);
    bVar17 = CARRY1(bVar8,*(byte *)CONCAT31(uVar13,bVar8)) || CARRY1(bVar9,bVar16);
    bVar9 = bVar9 + bVar16;
    bVar10 = bVar9 + *(byte *)CONCAT31(uVar13,bVar9);
    bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar13,bVar9)) || CARRY1(bVar10,bVar17);
    bVar10 = bVar10 + bVar17;
    bVar9 = bVar10 + *(byte *)CONCAT31(uVar13,bVar10);
    bVar17 = CARRY1(bVar10,*(byte *)CONCAT31(uVar13,bVar10)) || CARRY1(bVar9,bVar16);
    bVar9 = bVar9 + bVar16;
    bVar10 = bVar9 + *(byte *)CONCAT31(uVar13,bVar9);
    bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar13,bVar9)) || CARRY1(bVar10,bVar17);
    bVar10 = bVar10 + bVar17;
    bVar9 = bVar10 + *(byte *)CONCAT31(uVar13,bVar10);
    bVar17 = CARRY1(bVar10,*(byte *)CONCAT31(uVar13,bVar10)) || CARRY1(bVar9,bVar16);
    bVar9 = bVar9 + bVar16;
    bVar10 = bVar9 + *(byte *)CONCAT31(uVar13,bVar9);
    bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar13,bVar9)) || CARRY1(bVar10,bVar17);
    bVar10 = bVar10 + bVar17;
    bVar9 = bVar10 + *(byte *)CONCAT31(uVar13,bVar10);
    bVar17 = CARRY1(bVar10,*(byte *)CONCAT31(uVar13,bVar10)) || CARRY1(bVar9,bVar16);
    bVar9 = bVar9 + bVar16;
    bVar10 = bVar9 + *(byte *)CONCAT31(uVar13,bVar9);
    bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar13,bVar9)) || CARRY1(bVar10,bVar17);
    bVar10 = bVar10 + bVar17;
    bVar9 = bVar10 + *(byte *)CONCAT31(uVar13,bVar10);
    bVar17 = CARRY1(bVar10,*(byte *)CONCAT31(uVar13,bVar10)) || CARRY1(bVar9,bVar16);
    bVar9 = bVar9 + bVar16;
    bVar10 = bVar9 + *(byte *)CONCAT31(uVar13,bVar9);
    bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar13,bVar9)) || CARRY1(bVar10,bVar17);
    bVar10 = bVar10 + bVar17;
    bVar9 = bVar10 + *(byte *)CONCAT31(uVar13,bVar10);
    bVar17 = CARRY1(bVar10,*(byte *)CONCAT31(uVar13,bVar10)) || CARRY1(bVar9,bVar16);
    bVar9 = bVar9 + bVar16;
    bVar10 = bVar9 + *(byte *)CONCAT31(uVar13,bVar9);
    bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar13,bVar9)) || CARRY1(bVar10,bVar17);
    bVar10 = bVar10 + bVar17;
    bVar9 = bVar10 + *(byte *)CONCAT31(uVar13,bVar10);
    bVar17 = CARRY1(bVar10,*(byte *)CONCAT31(uVar13,bVar10)) || CARRY1(bVar9,bVar16);
    bVar9 = bVar9 + bVar16;
    bVar10 = bVar9 + *(byte *)CONCAT31(uVar13,bVar9);
    bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar13,bVar9)) || CARRY1(bVar10,bVar17);
    bVar10 = bVar10 + bVar17;
    bVar9 = bVar10 + *(byte *)CONCAT31(uVar13,bVar10);
    bVar17 = CARRY1(bVar10,*(byte *)CONCAT31(uVar13,bVar10)) || CARRY1(bVar9,bVar16);
    bVar9 = bVar9 + bVar16;
    bVar10 = bVar9 + *(byte *)CONCAT31(uVar13,bVar9);
    bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar13,bVar9)) || CARRY1(bVar10,bVar17);
    bVar10 = bVar10 + bVar17;
    bVar9 = bVar10 + *(byte *)CONCAT31(uVar13,bVar10);
    bVar17 = CARRY1(bVar10,*(byte *)CONCAT31(uVar13,bVar10)) || CARRY1(bVar9,bVar16);
    bVar9 = bVar9 + bVar16;
    bVar10 = bVar9 + *(byte *)CONCAT31(uVar13,bVar9);
    bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar13,bVar9)) || CARRY1(bVar10,bVar17);
    bVar10 = bVar10 + bVar17;
    bVar9 = bVar10 + *(byte *)CONCAT31(uVar13,bVar10);
    bVar17 = CARRY1(bVar10,*(byte *)CONCAT31(uVar13,bVar10)) || CARRY1(bVar9,bVar16);
    bVar9 = bVar9 + bVar16;
    bVar10 = bVar9 + *(byte *)CONCAT31(uVar13,bVar9);
    bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar13,bVar9)) || CARRY1(bVar10,bVar17);
    bVar10 = bVar10 + bVar17;
    bVar9 = bVar10 + *(byte *)CONCAT31(uVar13,bVar10);
    bVar17 = CARRY1(bVar10,*(byte *)CONCAT31(uVar13,bVar10)) || CARRY1(bVar9,bVar16);
    bVar9 = bVar9 + bVar16;
    bVar10 = bVar9 + *(byte *)CONCAT31(uVar13,bVar9);
    bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar13,bVar9)) || CARRY1(bVar10,bVar17);
    bVar10 = bVar10 + bVar17;
    bVar9 = bVar10 + *(byte *)CONCAT31(uVar13,bVar10);
    bVar17 = CARRY1(bVar10,*(byte *)CONCAT31(uVar13,bVar10)) || CARRY1(bVar9,bVar16);
    bVar9 = bVar9 + bVar16;
    bVar10 = bVar9 + *(byte *)CONCAT31(uVar13,bVar9);
    bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar13,bVar9)) || CARRY1(bVar10,bVar17);
    bVar10 = bVar10 + bVar17;
    bVar9 = bVar10 + *(byte *)CONCAT31(uVar13,bVar10);
    bVar17 = CARRY1(bVar10,*(byte *)CONCAT31(uVar13,bVar10)) || CARRY1(bVar9,bVar16);
    bVar9 = bVar9 + bVar16;
    bVar10 = bVar9 + *(byte *)CONCAT31(uVar13,bVar9);
    bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar13,bVar9)) || CARRY1(bVar10,bVar17);
    bVar10 = bVar10 + bVar17;
    bVar9 = bVar10 + *(byte *)CONCAT31(uVar13,bVar10);
    bVar17 = CARRY1(bVar10,*(byte *)CONCAT31(uVar13,bVar10)) || CARRY1(bVar9,bVar16);
    bVar9 = bVar9 + bVar16;
    bVar10 = bVar9 + *(byte *)CONCAT31(uVar13,bVar9);
    bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar13,bVar9)) || CARRY1(bVar10,bVar17);
    bVar10 = bVar10 + bVar17;
    bVar9 = bVar10 + *(byte *)CONCAT31(uVar13,bVar10);
    bVar17 = CARRY1(bVar10,*(byte *)CONCAT31(uVar13,bVar10)) || CARRY1(bVar9,bVar16);
    bVar9 = bVar9 + bVar16;
    bVar10 = bVar9 + *(byte *)CONCAT31(uVar13,bVar9);
    bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar13,bVar9)) || CARRY1(bVar10,bVar17);
    bVar10 = bVar10 + bVar17;
    bVar9 = bVar10 + *(byte *)CONCAT31(uVar13,bVar10);
    cVar11 = bVar9 + bVar16;
    piVar12 = (int *)CONCAT31(uVar13,cVar11 + *(char *)CONCAT31(uVar13,cVar11) +
                                     (CARRY1(bVar10,*(byte *)CONCAT31(uVar13,bVar10)) ||
                                     CARRY1(bVar9,bVar16)));
    *piVar12 = *piVar12 + (int)piVar12;
  }
  *pbVar3 = *pbVar3 | (byte)pbVar3;
  puVar15 = auStack_6c;
  for (iVar7 = 0x1b; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar15 = 0;
    puVar15 = puVar15 + 1;
  }
  auStack_6c[0] = 0x6c;
  FUN_004840d0(param_3);
  iVar7 = (**(code **)(*param_3 + 100))(param_3,0,auStack_6c,1,0,pbVar14);
  if (iVar7 != 0) {
    FUN_00483980(iVar7);
    FUN_00483730((byte *)s__s__d____could_not_lock_surface___004c57bc);
  }
  return uStack_58;
}


