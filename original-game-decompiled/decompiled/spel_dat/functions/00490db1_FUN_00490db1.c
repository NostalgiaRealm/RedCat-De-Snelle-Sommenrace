
/* ==== FUN_00490db1 @ 00490db1 ==== 
 * signature: undefined __fastcall FUN_00490db1(char param_1, char param_2)
 * body: 00490db1-00490db3
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00490db1(char param_1,char param_2)

{
  int unaff_EBX;
  char *unaff_EDI;
  
  *unaff_EDI = *unaff_EDI + param_2;
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + param_1 + -5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


