
/* ==== FUN_00425ea1 @ 00425ea1 ==== 
 * signature: undefined __fastcall FUN_00425ea1(char param_1)
 * body: 00425ea1-00425ea3
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00425ea1(char param_1)

{
  char *pcVar1;
  undefined6 uVar2;
  char in_AL;
  int unaff_ESI;
  char *unaff_EDI;
  
  uVar2 = *(undefined6 *)(unaff_ESI + 0x42);
  *unaff_EDI = *unaff_EDI + in_AL;
  pcVar1 = (char *)((int)uVar2 + -0x76e371bc);
  *pcVar1 = *pcVar1 + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


