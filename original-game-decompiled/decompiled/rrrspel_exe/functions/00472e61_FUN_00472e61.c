
/* ==== FUN_00472e61 @ 00472e61 ==== 
 * signature: undefined __fastcall FUN_00472e61(undefined4 param_1)
 * body: 00472e61-00472e63
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00472e61(undefined4 param_1)

{
  char *pcVar1;
  char in_AL;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  pcVar1 = (char *)(unaff_ESI + 0x2e940047 + unaff_EBP);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_ESI + 0x2ea40047 + unaff_EBP);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(unaff_ESI + 0x2eb40047 + unaff_EBP);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11((char)((uint)unaff_EBX >> 8) + in_AL,(char)unaff_EBX)) +
                   -0x76e371bc);
  *pcVar1 = *pcVar1 + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


