
/* ==== FUN_0040b6bd @ 0040b6bd ==== 
 * signature: undefined __register FUN_0040b6bd(uint param_1, int param_2, undefined4 param_3)
 * body: 0040b6bd-0040b6bf
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0040b6bd(uint param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  char unaff_BL;
  char unaff_BH;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  pcVar2 = (char *)((param_1 | 0xb7) + 1);
  cVar1 = (char)pcVar2;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  pcVar2 = (char *)(unaff_EDI + unaff_ESI * 4);
  *pcVar2 = *pcVar2 + unaff_BL;
  pcVar2 = (char *)((param_1 | 0xb7) + 2);
  *(char *)((int)pcVar2 * 2) = *(char *)((int)pcVar2 * 2) + (char)pcVar2;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  uVar3 = (uint)pcVar2 | 0x10;
  *(char *)(uVar3 + 0x2b) = *(char *)(uVar3 + 0x2b) + (char)((uint)param_3 >> 8);
  pcVar2 = (char *)(param_2 + 0x40 + unaff_EBP);
  cVar1 = (char)((uint)param_2 >> 8);
  *pcVar2 = *pcVar2 + cVar1;
  *(char *)(uVar3 + 0x2c) = *(char *)(uVar3 + 0x2c) + unaff_BH;
  pcVar2 = (char *)(param_2 + 0x40 + unaff_EBP);
  *pcVar2 = *pcVar2 + unaff_BH;
  *(char *)(uVar3 + 0x2d) = *(char *)(uVar3 + 0x2d) + cVar1;
  piVar4 = (int *)(uVar3 + 4);
  *(char *)piVar4 = *(char *)piVar4 + unaff_BH;
  *piVar4 = *piVar4 - (int)piVar4;
  *piVar4 = *piVar4 - (int)piVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


