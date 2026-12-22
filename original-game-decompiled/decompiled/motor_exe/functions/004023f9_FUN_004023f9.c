
/* ==== FUN_004023f9 @ 004023f9 ==== 
 * signature: undefined __fastcall FUN_004023f9(char param_1)
 * body: 004023f9-004023fb
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004023f9(char param_1)

{
  int unaff_EBX;
  
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


