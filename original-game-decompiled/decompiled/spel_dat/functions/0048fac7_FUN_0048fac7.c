
/* ==== FUN_0048fac7 @ 0048fac7 ==== 
 * signature: undefined __stdcall FUN_0048fac7(void)
 * body: 0048fac7-0048fb1f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0048fb20-0048fb20
 */

void FUN_0048fac7(void)

{
  size_t sVar1;
  int unaff_EBP;
  
  FUN_004921ac();
  *(undefined1 *)(unaff_EBP + -0x20) = *(undefined1 *)(unaff_EBP + -0xd);
  FUN_0040b210((void *)(unaff_EBP + -0x20),'\0');
  sVar1 = _strlen("invalid string position");
  FUN_0040b260((void *)(unaff_EBP + -0x20),(undefined4 *)"invalid string position",sVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0048f9d5();
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_FUN_004a0b20;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_004a2238);
}


