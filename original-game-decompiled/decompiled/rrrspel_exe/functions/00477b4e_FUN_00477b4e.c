
/* ==== FUN_00477b4e @ 00477b4e ==== 
 * signature: uint __fastcall FUN_00477b4e(uint param_1, int * param_2, int * param_3)
 * body: 00477b4e-00477b4f
 */

/* WARNING: Instruction at (ram,0x00477bc2) overlaps instruction at (ram,0x00477bc0)
    */
/* WARNING: Removing unreachable block (ram,0x00477bc4) */

uint __fastcall FUN_00477b4e(uint param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  char cVar6;
  char *in_EAX;
  uint uVar5;
  char cVar7;
  char cVar8;
  uint *unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  uint unaff_retaddr;
  
  cVar8 = (char)unaff_EBX;
  *(char *)(param_1 + 0x74) = *(char *)(param_1 + 0x74) + cVar8;
  pbVar1 = (byte *)((int)param_2 + -0x67ffb889);
  bVar3 = *pbVar1;
  bVar4 = (byte)in_EAX;
  *pbVar1 = *pbVar1 + bVar4;
  if (CARRY1(bVar3,bVar4)) {
    *(char *)(param_1 + 0x77) = *(char *)(param_1 + 0x77) + bVar4;
    *(char *)(param_1 + 0x74) = *(char *)(param_1 + 0x74) + cVar8;
    (&stack0x00000043)[unaff_ESI * 2] = (&stack0x00000043)[unaff_ESI * 2] + (char)param_2;
    cVar6 = *in_EAX;
    cVar7 = (char)(param_1 >> 8);
    *in_EAX = *in_EAX + cVar7;
    if (SCARRY1(cVar6,cVar7)) {
      *(char *)(param_1 + 0x74) = *(char *)(param_1 + 0x74) + cVar8;
      pcVar2 = (char *)(param_1 + 0x3c004773);
      cVar8 = *pcVar2;
      cVar6 = (char)((uint)in_EAX >> 8);
      *pcVar2 = *pcVar2 + cVar6;
      if (!SCARRY1(cVar8,cVar6)) {
        if (unaff_retaddr != 0xffffffff) {
          unaff_retaddr = FUN_0047ca30(unaff_retaddr,param_3);
        }
        return unaff_retaddr;
      }
      *(char *)(unaff_EDI + 0x477d) = *(char *)(unaff_EDI + 0x477d) + cVar7;
      *param_2 = (int)(in_EAX + *param_2);
      uVar5 = CONCAT31((int3)((uint)in_EAX >> 8),bVar4 + (char)*param_2) | *unaff_EBX;
      *unaff_EBX = *unaff_EBX |
                   param_1 | *unaff_EBX | *unaff_EBX | *unaff_EBX |
                   *(uint *)CONCAT31((int3)(uVar5 >> 8),(char)uVar5 + '\x05') | *unaff_EBX;
      in_EAX = DAT_004a73dc;
      goto code_r0x00477ba6;
    }
    *(byte *)(unaff_EBX + 0x3fac231) = (char)unaff_EBX[0x3fac231] + bVar4;
  }
  else {
code_r0x00477ba6:
    if (1 < (int)in_EAX) {
      uVar5 = FUN_0047ae20(unaff_retaddr,4);
      goto LAB_00477bcb;
    }
  }
  uVar5 = (byte)PTR_DAT_004a71d0[unaff_retaddr * 2] & 4;
LAB_00477bcb:
  if (uVar5 == 0) {
    unaff_retaddr = (unaff_retaddr & 0xffffffdf) - 7;
  }
  return unaff_retaddr;
}


