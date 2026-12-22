
/* ==== FUN_00425c59 @ 00425c59 ==== 
 * signature: undefined __fastcall FUN_00425c59(char param_1, char param_2)
 * body: 00425c59-00425c5b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00425c59(char param_1,char param_2)

{
  char *pcVar1;
  char in_AL;
  char in_AH;
  int unaff_EBX;
  int unaff_retaddr;
  
  pcVar1 = (char *)(unaff_retaddr + 0x5c9c0042 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + in_AH;
  pcVar1 = (char *)(unaff_retaddr + 0x5c8c0042 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + param_2 + '\x02';
  pcVar1 = (char *)(unaff_retaddr + 0x5c7c0042 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + in_AL;
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


