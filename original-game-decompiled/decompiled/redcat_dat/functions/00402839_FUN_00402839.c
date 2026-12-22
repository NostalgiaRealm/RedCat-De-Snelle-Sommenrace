
/* ==== FUN_00402839 @ 00402839 ==== 
 * signature: undefined __fastcall FUN_00402839(undefined4 param_1, undefined4 param_2)
 * body: 00402839-0040283b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00402839(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  undefined2 in_GS;
  byte in_CF;
  char in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  char *pcVar2;
  
  cVar1 = (char)in_EAX;
  pcVar2 = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),
                            CONCAT11(in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U | in_CF,
                                     cVar1));
  *pcVar2 = *pcVar2 - cVar1;
  *(undefined2 *)pcVar2 = in_GS;
  pcVar2[unaff_EBP + 0x287c0041] = pcVar2[unaff_EBP + 0x287c0041] + cVar1 + '\x01';
  pcVar2[unaff_EBP + 0x42] = pcVar2[unaff_EBP + 0x42] + (char)((uint)param_2 >> 8);
  pcVar2[unaff_EBP + 0x42] = pcVar2[unaff_EBP + 0x42] + (char)((uint)param_1 >> 8);
  pcVar2[unaff_EBP + 0x42] = pcVar2[unaff_EBP + 0x42] + (char)((uint)(pcVar2 + 2) >> 8);
  pcVar2[unaff_EBP + 0x42] = pcVar2[unaff_EBP + 0x42] + (char)unaff_EBX;
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


