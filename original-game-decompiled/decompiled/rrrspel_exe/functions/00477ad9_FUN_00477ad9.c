
/* ==== FUN_00477ad9 @ 00477ad9 ==== 
 * signature: char * __fastcall FUN_00477ad9(byte * param_1, int * param_2, int * param_3)
 * body: 00477ad9-00477adb
 */

/* WARNING: Instruction at (ram,0x00477bc2) overlaps instruction at (ram,0x00477bc0)
    */
/* WARNING: Removing unreachable block (ram,0x00477bc4) */

char * __fastcall FUN_00477ad9(byte *param_1,int *param_2,int *param_3)

{
  int iVar1;
  byte bVar2;
  char cVar4;
  byte *in_EAX;
  char cVar5;
  uint uVar3;
  byte bVar6;
  byte bVar7;
  char cVar8;
  uint *unaff_EBX;
  char *unaff_ESI;
  char *pcVar9;
  byte *unaff_EDI;
  byte *pbVar10;
  char *unaff_retaddr;
  
  bVar7 = (byte)((uint)param_2 >> 8);
  in_EAX[0x47] = in_EAX[0x47] ^ bVar7;
  iVar1 = *param_2;
  cVar5 = (char)((uint)unaff_EBX >> 8);
  *(char *)param_2 = (char)*param_2 + cVar5;
  if (SCARRY1((char)iVar1,cVar5)) {
code_r0x00477b2a:
    bVar7 = (byte)param_1;
    *in_EAX = *in_EAX | bVar7;
    *in_EAX = *in_EAX | bVar7;
    *in_EAX = *in_EAX | bVar7;
    *in_EAX = *in_EAX | bVar7;
    pcVar9 = unaff_ESI;
    pbVar10 = unaff_EDI;
code_r0x00477b32:
    *in_EAX = *in_EAX | (byte)param_1;
    *in_EAX = *in_EAX | (byte)param_1;
code_r0x00477b36:
    unaff_EDI = pbVar10;
    unaff_ESI = pcVar9;
    bVar7 = (byte)param_1;
    *in_EAX = *in_EAX | bVar7;
    *in_EAX = *in_EAX | bVar7;
    *in_EAX = *in_EAX | bVar7;
    *in_EAX = *in_EAX | bVar7;
code_r0x00477b3e:
    in_EAX = in_EAX + 0x6080808;
    bVar7 = (byte)param_1;
    *in_EAX = *in_EAX | bVar7;
    *in_EAX = *in_EAX | bVar7;
    *in_EAX = *in_EAX | bVar7;
    *in_EAX = *in_EAX | bVar7;
    *in_EAX = *in_EAX | bVar7;
  }
  else {
    bVar6 = (byte)param_1;
    cVar8 = (char)((uint)param_1 >> 8) + cVar5;
    param_1 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar8,bVar6));
    pcVar9 = unaff_ESI + 4;
    out(*(undefined4 *)unaff_ESI,(short)param_2);
    bVar2 = *in_EAX;
    cVar4 = (char)((uint)in_EAX >> 8);
    *in_EAX = *in_EAX + cVar4;
    pbVar10 = unaff_EDI + 1;
    if (SCARRY1(bVar2,cVar4)) goto code_r0x00477b32;
    iVar1 = *param_2;
    *(char *)param_2 = (char)*param_2 + cVar5;
    if (SCARRY1((char)iVar1,cVar5)) goto code_r0x00477b36;
    unaff_EBX = (uint *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                 CONCAT11(cVar5 + cVar4,(char)unaff_EBX));
    unaff_ESI = unaff_ESI + 8;
    out(*(undefined4 *)pcVar9,(short)param_2);
    unaff_EDI = unaff_EDI + 2;
    cVar5 = *unaff_ESI;
    *unaff_ESI = *unaff_ESI + cVar4;
    if ((SCARRY1(cVar5,cVar4)) ||
       (iVar1 = *param_2, *(char *)param_2 = (char)*param_2 + cVar8, SCARRY1((char)iVar1,cVar8)))
    goto code_r0x00477b3e;
    cVar5 = *unaff_ESI;
    *unaff_ESI = *unaff_ESI + bVar7;
    bVar2 = (byte)in_EAX;
    if (!SCARRY1(cVar5,bVar7)) {
      *in_EAX = *in_EAX + bVar2;
      *in_EAX = *in_EAX | bVar6;
      *in_EAX = *in_EAX | bVar6;
      *in_EAX = *in_EAX | bVar6;
      *in_EAX = *in_EAX | bVar6;
      *in_EAX = *in_EAX | bVar6;
      *in_EAX = *in_EAX | bVar6;
      *in_EAX = *in_EAX | bVar6;
      *in_EAX = *in_EAX | bVar6;
      *in_EAX = *in_EAX | bVar6;
      *in_EAX = *in_EAX | bVar6;
      *in_EAX = *in_EAX | bVar6;
      *in_EAX = *in_EAX | bVar6;
      *in_EAX = *in_EAX | bVar6;
      *param_1 = *param_1 | bVar2;
      *in_EAX = *in_EAX | bVar6;
      bVar6 = bVar6 + *in_EAX;
      param_1 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),bVar6);
      *(byte *)unaff_EBX = (byte)*unaff_EBX | bVar2;
      in_EAX[(int)param_1] = in_EAX[(int)param_1] | bVar2;
      *in_EAX = *in_EAX | bVar6;
      *in_EAX = *in_EAX | bVar6;
      goto code_r0x00477b2a;
    }
    *in_EAX = *in_EAX | bVar6;
    *in_EAX = *in_EAX | bVar6;
    *in_EAX = *in_EAX | bVar6;
    *unaff_EDI = *unaff_EDI | bVar2;
  }
  cVar5 = (char)unaff_EBX;
  param_1[0x74] = param_1[0x74] + cVar5;
  pbVar10 = (byte *)((int)param_2 + -0x67ffb889);
  bVar7 = *pbVar10;
  bVar2 = (byte)in_EAX;
  *pbVar10 = *pbVar10 + bVar2;
  if (CARRY1(bVar7,bVar2)) {
    param_1[0x77] = param_1[0x77] + bVar2;
    param_1[0x74] = param_1[0x74] + cVar5;
    (&stack0x00000043)[(int)unaff_ESI * 2] = (&stack0x00000043)[(int)unaff_ESI * 2] + (char)param_2;
    bVar7 = *in_EAX;
    cVar4 = (char)((uint)param_1 >> 8);
    *in_EAX = *in_EAX + cVar4;
    if (SCARRY1(bVar7,cVar4)) {
      param_1[0x74] = param_1[0x74] + cVar5;
      pbVar10 = param_1 + 0x3c004773;
      bVar7 = *pbVar10;
      cVar5 = (char)((uint)in_EAX >> 8);
      *pbVar10 = *pbVar10 + cVar5;
      if (!SCARRY1(bVar7,cVar5)) {
        if (unaff_retaddr != (char *)0xffffffff) {
          unaff_retaddr = (char *)FUN_0047ca30((uint)unaff_retaddr,param_3);
        }
        return unaff_retaddr;
      }
      unaff_EDI[0x477d] = unaff_EDI[0x477d] + cVar4;
      *param_2 = (int)(in_EAX + *param_2);
      uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),bVar2 + (char)*param_2) | *unaff_EBX;
      *unaff_EBX = *unaff_EBX |
                   (uint)param_1 | *unaff_EBX | *unaff_EBX | *unaff_EBX |
                   *(uint *)CONCAT31((int3)(uVar3 >> 8),(char)uVar3 + '\x05') | *unaff_EBX;
      in_EAX = DAT_004a73dc;
      goto code_r0x00477ba6;
    }
    *(byte *)(unaff_EBX + 0x3fac231) = (byte)unaff_EBX[0x3fac231] + bVar2;
  }
  else {
code_r0x00477ba6:
    if (1 < (int)in_EAX) {
      uVar3 = FUN_0047ae20((int)unaff_retaddr,4);
      goto LAB_00477bcb;
    }
  }
  uVar3 = (byte)PTR_DAT_004a71d0[(int)unaff_retaddr * 2] & 4;
LAB_00477bcb:
  if (uVar3 == 0) {
    unaff_retaddr = (char *)(((uint)unaff_retaddr & 0xffffffdf) - 7);
  }
  return unaff_retaddr;
}


