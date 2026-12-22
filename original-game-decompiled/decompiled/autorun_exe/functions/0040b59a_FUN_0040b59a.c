
/* ==== FUN_0040b59a @ 0040b59a ==== 
 * signature: undefined __register FUN_0040b59a(undefined4 param_1, uint param_2, int param_3)
 * body: 0040b59a-0040b59b
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0040b610) */
/* WARNING: Removing unreachable block (ram,0x0040b621) */

void FUN_0040b59a(undefined4 param_1,uint param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 uVar7;
  uint uVar8;
  int unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  bVar3 = bRam0e0040b5;
  pbVar6 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),bRam0e0040b5);
  uVar8 = param_2 | *(uint *)(unaff_EBX + 0x74 + param_2 * 2);
  uVar7 = (undefined2)uVar8;
  out(*unaff_ESI,uVar7);
  cVar4 = (char)uVar8;
  if (param_3 + -1 != 0) {
    uVar2 = in(uVar7);
    *unaff_EDI = uVar2;
    *pbVar6 = *pbVar6 | bVar3;
    *pbVar6 = *pbVar6 + bVar3;
    *(byte **)pbVar6 = pbVar6 + *(int *)pbVar6;
    *pbVar6 = *pbVar6 + bVar3;
    *pbVar6 = *pbVar6 + cVar4;
    pbVar5 = pbVar6 + 1;
    *pbVar5 = *pbVar5 + (char)pbVar5;
    *pbVar5 = *pbVar5 + (char)pbVar5;
    *(char *)(unaff_EBP + -0x49f3ffc0) = *(char *)(unaff_EBP + -0x49f3ffc0) + (char)(param_3 + -1);
    pbVar6 = pbVar6 + 2;
    cVar4 = (char)pbVar6;
    *pbVar6 = *pbVar6 + cVar4;
    *pbVar6 = *pbVar6 + cVar4;
    *pbVar6 = *pbVar6 + cVar4;
    *pbVar6 = *pbVar6 + cVar4;
    *pbVar6 = *pbVar6 + cVar4;
    *pbVar6 = *pbVar6 + cVar4;
    pcVar1 = (char *)((int)(unaff_ESI + 1) * 5 + 0x40);
    *pcVar1 = *pcVar1 + (char)unaff_EBX;
    *pbVar6 = *pbVar6 + cVar4;
    *pbVar6 = *pbVar6 + cVar4;
    *pbVar6 = *pbVar6 + cVar4;
    *pbVar6 = *pbVar6 + cVar4;
    *pbVar6 = *pbVar6 + cVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *pbVar6 = *pbVar6;
  pbVar6[-0x73ffbf31] = pbVar6[-0x73ffbf31];
  swi(4);
  pbVar6[-0x2bffbf30] = pbVar6[-0x2bffbf30] + cVar4;
  return;
}


