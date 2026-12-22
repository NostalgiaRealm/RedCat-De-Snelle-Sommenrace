
/* ==== FUN_0043f709 @ 0043f709 ==== 
 * signature: undefined __fastcall FUN_0043f709(undefined4 param_1, undefined2 param_2)
 * body: 0043f709-0043f70b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0043f709(undefined4 param_1,undefined2 param_2)

{
  char *pcVar1;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  out(*unaff_ESI,param_2);
  pcVar1 = (char *)(unaff_EDI + (int)(unaff_ESI + 1) * 8);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + -0x761b71ba) = *(char *)(unaff_EBX + -0x761b71ba) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


