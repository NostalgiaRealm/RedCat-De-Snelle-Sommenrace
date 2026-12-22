
/* ==== FUN_00476c65 @ 00476c65 ==== 
 * signature: undefined __fastcall FUN_00476c65(int param_1, char * param_2, int * param_3, int * param_4)
 * body: 00476c65-00476c67
 */

void __fastcall FUN_00476c65(int param_1,char *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  char *in_EAX;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  int iVar10;
  undefined3 uVar13;
  uint uVar12;
  char unaff_BL;
  char unaff_BH;
  int unaff_EBP;
  int unaff_EDI;
  char *pcVar14;
  int *piVar15;
  bool in_CF;
  bool bVar16;
  bool bVar17;
  bool in_ZF;
  uint unaff_retaddr;
  char *pcVar11;
  
  bVar6 = (byte)param_1;
  cVar7 = (char)((uint)param_1 >> 8);
  if (in_CF || in_ZF) {
    unaff_BL = unaff_BL + unaff_BH;
    in_EAX[0x65] = in_EAX[0x65] + cVar7;
    *param_2 = *param_2 + bVar6;
    iVar10 = CONCAT22((short)((uint)(unaff_EDI + 3) >> 0x10),(short)(unaff_EDI + 3) + 1);
    cVar8 = (char)param_2 + unaff_BL;
    unaff_retaddr = 0x68070047;
    pcVar14 = (char *)(iVar10 + 1);
    *pcVar14 = *pcVar14 + unaff_BL;
    piVar15 = (int *)(iVar10 + 2);
    cRam00000052 = cRam00000052 + cVar8 + '\x04';
    in_EAX = (char *)(*piVar15 * 0x4766b3);
    iVar10 = CONCAT31((int3)((uint)param_2 >> 8),cVar8) + -0x72fffffd;
    param_2 = (char *)CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + cVar7);
    unaff_EDI = CONCAT22((short)((uint)piVar15 >> 0x10),(short)piVar15 + 1) + 1;
  }
  uVar13 = (undefined3)((uint)param_2 >> 8);
  bVar9 = (char)param_2 + cVar7;
  pcVar11 = (char *)CONCAT31(uVar13,bVar9);
  pcVar14 = (char *)(param_1 + 0x47 + unaff_EBP * 2);
  *pcVar14 = *pcVar14 + bVar6;
  *in_EAX = *in_EAX + bVar6;
  pcVar14 = (char *)(*(int *)(unaff_EDI + 1) * 0x47672e + 0x47);
  *pcVar14 = *pcVar14 + '\x01';
  *pcVar11 = *pcVar11 + unaff_BL;
  puVar3 = (uint *)(*(int *)(unaff_EDI + 1) * 0x476ac0);
  *(byte *)puVar3 = (byte)*puVar3 + bVar9;
  *puVar3 = (uint)(pcVar11 + *puVar3);
  bVar16 = CARRY1(bVar9,(byte)*puVar3);
  bVar9 = bVar9 + (byte)*puVar3;
  uVar12 = CONCAT31(uVar13,bVar9);
  bVar1 = (byte)*puVar3 + bVar9;
  bVar17 = CARRY1((byte)*puVar3,bVar9) || CARRY1(bVar1,bVar16);
  *(byte *)puVar3 = bVar1 + bVar16;
  bVar1 = (byte)*puVar3 + bVar9;
  bVar16 = CARRY1((byte)*puVar3,bVar9) || CARRY1(bVar1,bVar17);
  *(byte *)puVar3 = bVar1 + bVar17;
  bVar1 = (byte)*puVar3 + bVar9;
  bVar17 = CARRY1((byte)*puVar3,bVar9) || CARRY1(bVar1,bVar16);
  *(byte *)puVar3 = bVar1 + bVar16;
  uVar5 = *puVar3;
  bVar1 = (byte)*puVar3 + bVar9;
  *(byte *)puVar3 = bVar1 + bVar17;
  *(byte *)puVar3 = (byte)*puVar3 + bVar9 + (CARRY1((byte)uVar5,bVar9) || CARRY1(bVar1,bVar17));
  uVar5 = *puVar3;
  pcVar14 = (char *)(uVar12 + *puVar3);
  uVar2 = *puVar3;
  bVar9 = (byte)pcVar14;
  bVar1 = (byte)*puVar3 + bVar9;
  *(byte *)puVar3 = bVar1 + CARRY4(uVar12,uVar5);
  *(byte *)((int)puVar3 + (int)pcVar14) =
       *(byte *)((int)puVar3 + (int)pcVar14) + (char)puVar3 +
       (CARRY1((byte)uVar2,bVar9) || CARRY1(bVar1,CARRY4(uVar12,uVar5)));
  puVar4 = puVar3 + 0x4040404;
  uVar5 = *puVar4;
  bVar1 = (byte)*puVar4 + bVar9;
  *(byte *)puVar4 = bVar1 + ((uint *)0xefefefef < puVar3);
  *(byte *)puVar4 =
       (byte)*puVar4 + bVar9 +
       (CARRY1((byte)uVar5,bVar9) || CARRY1(bVar1,(uint *)0xefefefef < puVar3));
  *(byte *)puVar4 = (byte)*puVar4 | bVar6;
  *(byte *)puVar4 = (byte)*puVar4 | bVar9;
  *puVar4 = *puVar4 | (uint)pcVar14;
  uVar5 = *puVar4;
  *(byte *)puVar4 = (byte)*puVar4 + bVar9;
  *pcVar14 = *pcVar14 + bVar6 + CARRY1((byte)uVar5,bVar9);
  bVar6 = bVar6 | (byte)*(undefined4 *)((int)puVar4 + (int)pcVar14);
  bVar16 = SCARRY1(cRam10100e10,bVar6);
  cRam10100e10 = cRam10100e10 + bVar6;
  *(bool *)(puVar3 + -0x17d7d7d8) = bVar16;
  iVar10 = param_3[1];
  param_3[1] = iVar10 + -1;
  if (iVar10 + -1 < 0) {
    uVar5 = FUN_00475df0(unaff_retaddr,param_3);
  }
  else {
    *(char *)*param_3 = (char)unaff_retaddr;
    uVar5 = unaff_retaddr & 0xff;
    *param_3 = *param_3 + 1;
  }
  if (uVar5 == 0xffffffff) {
    *param_4 = -1;
    return;
  }
  *param_4 = *param_4 + 1;
  return;
}


