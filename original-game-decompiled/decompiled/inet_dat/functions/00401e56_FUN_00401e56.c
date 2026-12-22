
/* ==== FUN_00401e56 @ 00401e56 ==== 
 * signature: undefined __fastcall FUN_00401e56(byte * param_1, undefined4 param_2)
 * body: 00401e56-00401e57
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_00401e56(byte *param_1,undefined4 param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  int in_EAX;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  char *pcVar7;
  uint *puVar8;
  byte *pbVar9;
  uint *puVar10;
  uint uVar11;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte *pbVar16;
  byte bVar17;
  undefined4 unaff_EBX;
  byte *pbVar18;
  int *piVar19;
  int unaff_ESI;
  undefined2 in_ES;
  undefined2 in_SS;
  undefined2 in_DS;
  bool bVar20;
  bool bVar21;
  undefined3 uVar12;
  
  segment(in_SS,(short)&stack0x00000000);
  piVar19 = (int *)CONCAT22((short)((uint)&stack0x00000000 >> 0x10),(short)&stack0x00000000 + 2);
  bVar17 = (char)unaff_EBX + (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + 0x19) = *(char *)(in_EAX + 0x19) + bVar17;
  bVar3 = (byte)((uint)unaff_EBX >> 8);
  bVar14 = (char)param_2 + bVar3;
  bVar13 = (byte)param_1;
  iVar4 = (in_EAX + -0x400003c) - (uint)CARRY1(bVar14,bVar13);
  iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + 'S');
  pbVar16 = (byte *)(CONCAT31((int3)((uint)param_2 >> 8),bVar14 + bVar13) +
                    *(int *)(iVar4 + 0x401828));
  *(int *)param_1 = -*(int *)param_1;
  piVar5 = (int *)(iVar4 + 1);
  bVar15 = (byte)((uint)pbVar16 >> 8);
  pbVar9 = (byte *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(bVar3 + bVar15,bVar17));
  *piVar5 = (*piVar5 - (int)piVar5) - (uint)CARRY1(bVar3,bVar15);
  pbVar6 = (byte *)(((uint)piVar5 | 0x19) + 1);
  bVar14 = *pbVar6;
  *pbVar6 = *pbVar6 + (byte)pbVar6;
  uVar11 = (uint)CARRY1(bVar14,(byte)pbVar6);
  pcVar7 = (char *)(((int)pbVar6 - *(int *)pbVar6) - uVar11);
  pcRam3a004018 = pcVar7;
  *pcVar7 = (*pcVar7 - (char)pcVar7) -
            (pbVar6 < *(byte **)pbVar6 || (uint)((int)pbVar6 - *(int *)pbVar6) < uVar11);
  pcVar7 = pcVar7 + 1;
  bVar14 = *pbVar16;
  bVar3 = (byte)pcVar7;
  *pbVar16 = *pbVar16 + bVar3;
  piVar5 = (int *)(CONCAT31((int3)((uint)pcVar7 >> 8),(bVar3 - *pcVar7) - CARRY1(bVar14,bVar3)) + 1)
  ;
  pbVar6 = (byte *)(unaff_ESI + 0x3c004019);
  bVar14 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar15;
  pbVar6 = (byte *)((int)piVar5 + (-(uint)CARRY1(bVar14,bVar15) - *piVar5));
  bVar14 = *pbVar6;
  cVar2 = (byte)pbVar6 - *pbVar6;
  uVar12 = (undefined3)((uint)pbVar6 >> 8);
  puVar8 = (uint *)CONCAT31(uVar12,cVar2);
  *(undefined2 *)(piVar19 + 1) = in_DS;
  uVar1 = (uint)((byte)pbVar6 < bVar14);
  puVar10 = (uint *)*puVar8;
  uVar11 = *puVar8;
  *puVar8 = (uVar11 - (int)puVar8) - uVar1;
  out((short)pbVar16,cVar2);
  iVar4 = CONCAT31(uVar12,(cVar2 - (char)*puVar8) -
                          (puVar10 < puVar8 || uVar11 - (int)puVar8 < uVar1));
  pbVar18 = (byte *)CONCAT31((int3)((uint)pbVar9 >> 8),bVar17 | *pbVar9);
  pbVar9 = (byte *)(iVar4 + 1);
  pbVar6 = (byte *)(iVar4 + 0x401d);
  bVar14 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar15;
  bVar17 = (byte)pbVar9;
  bVar20 = CARRY1(*param_1,bVar17) || CARRY1(*param_1 + bVar17,CARRY1(bVar14,bVar15));
  *param_1 = *param_1 + bVar17 + CARRY1(bVar14,bVar15);
  bVar21 = CARRY1(*pbVar16,bVar17) || CARRY1(*pbVar16 + bVar17,bVar20);
  *pbVar16 = *pbVar16 + bVar17 + bVar20;
  bVar15 = (byte)pbVar16;
  bVar20 = CARRY1(*pbVar9,bVar15) || CARRY1(*pbVar9 + bVar15,bVar21);
  *pbVar9 = *pbVar9 + bVar15 + bVar21;
  bVar21 = CARRY1(*pbVar9,bVar15) || CARRY1(*pbVar9 + bVar15,bVar20);
  *pbVar9 = *pbVar9 + bVar15 + bVar20;
  bVar20 = CARRY1(*pbVar9,bVar15) || CARRY1(*pbVar9 + bVar15,bVar21);
  *pbVar9 = *pbVar9 + bVar15 + bVar21;
  bVar21 = CARRY1(*pbVar9,bVar15) || CARRY1(*pbVar9 + bVar15,bVar20);
  *pbVar9 = *pbVar9 + bVar15 + bVar20;
  bVar20 = CARRY1(*pbVar9,bVar15) || CARRY1(*pbVar9 + bVar15,bVar21);
  *pbVar9 = *pbVar9 + bVar15 + bVar21;
  bVar21 = CARRY1(*pbVar18,bVar17) || CARRY1(*pbVar18 + bVar17,bVar20);
  *pbVar18 = *pbVar18 + bVar17 + bVar20;
  bVar14 = *pbVar9;
  bVar3 = *pbVar9;
  *pbVar9 = bVar3 + bVar15 + bVar21;
  *pbVar9 = *pbVar9 + bVar15 + (CARRY1(bVar14,bVar15) || CARRY1(bVar3 + bVar15,bVar21));
  uVar11 = CONCAT31((int3)((uint)pbVar9 >> 8),bVar17 + 0x10);
  puVar10 = (uint *)(uVar11 + 0x10101010);
  bVar14 = *(byte *)puVar10;
  bVar3 = *(byte *)puVar10;
  *(byte *)puVar10 = bVar3 + bVar15 + (0xefefefef < uVar11);
  *(byte *)puVar10 =
       *(byte *)puVar10 + bVar15 +
       (CARRY1(bVar14,bVar15) || CARRY1(bVar3 + bVar15,0xefefefef < uVar11));
  *(undefined2 *)piVar19 = in_ES;
  *(byte *)puVar10 = *(byte *)puVar10 | bVar13;
  *(byte *)puVar10 = *(byte *)puVar10 | bVar15;
  *puVar10 = *puVar10 | (uint)pbVar16;
  bVar14 = *(byte *)puVar10;
  *(byte *)puVar10 = *(byte *)puVar10 + bVar15;
  *pbVar16 = *pbVar16 + bVar13 + CARRY1(bVar14,bVar15);
  bVar13 = bVar13 | (byte)*(undefined4 *)((int)puVar10 + (int)pbVar16);
  bVar20 = SCARRY1(cRam10100e10,bVar13);
  cRam10100e10 = cRam10100e10 + bVar13;
  *(bool *)(uVar11 + 0xa0a0a0a0) = bVar20;
  piVar5 = (int *)piVar19[3];
  iVar4 = piVar5[1];
  piVar5[1] = iVar4 + -1;
  if (iVar4 + -1 < 0) {
    *piVar19 = (int)piVar5;
    piVar19[-1] = piVar19[2];
    piVar19[-2] = 0x401f4c;
    uVar11 = FUN_00401460(piVar19[-1],(int *)*piVar19);
  }
  else {
    uVar11 = piVar19[2];
    *(char *)*piVar5 = (char)uVar11;
    uVar11 = uVar11 & 0xff;
    *piVar5 = *piVar5 + 1;
  }
  if (uVar11 == 0xffffffff) {
    *(undefined4 *)piVar19[4] = 0xffffffff;
    return;
  }
  *(int *)piVar19[4] = *(int *)piVar19[4] + 1;
  return;
}


