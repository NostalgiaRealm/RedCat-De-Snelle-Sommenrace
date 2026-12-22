
/* ==== FUN_0043fe11 @ 0043fe11 ==== 
 * signature: undefined __fastcall FUN_0043fe11(char param_1, undefined4 param_2)
 * body: 0043fe11-0043fe13
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0043fe11(char param_1,undefined4 param_2)

{
  char *pcVar1;
  byte in_AL;
  char in_AH;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  pcVar1 = (char *)(unaff_ESI + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + (char)((uint)(unaff_EBX + 1) >> 8);
  pcVar1 = (char *)(unaff_ESI + 0x43 + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + (in_AL ^ 0xfe);
  pcVar1 = (char *)(unaff_ESI + 0x43 + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + param_1;
  pcVar1 = (char *)(unaff_ESI + 0x43 + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + (char)param_2;
  pcVar1 = (char *)(unaff_ESI + 0x43 + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + (char)unaff_EBX + '\x02';
  pcVar1 = (char *)(unaff_ESI + 0x43 + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + in_AH;
  *(char *)(unaff_EDI + -2) = *(char *)(unaff_EDI + -2) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + -0x76e371b9) = *(char *)(unaff_EBX + -0x76e371b9) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


