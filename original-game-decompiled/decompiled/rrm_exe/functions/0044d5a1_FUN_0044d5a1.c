
/* ==== FUN_0044d5a1 @ 0044d5a1 ==== 
 * signature: undefined __stdcall FUN_0044d5a1(void)
 * body: 0044d5a1-0044d5f9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044d5fa-0044d5fa
 */

void FUN_0044d5a1(void)

{
  size_t sVar1;
  int unaff_EBP;
  
  FUN_0044f730();
  *(undefined1 *)(unaff_EBP + -0x20) = *(undefined1 *)(unaff_EBP + -0xd);
  FUN_00401cf0((void *)(unaff_EBP + -0x20),'\0');
  sVar1 = _strlen("string too long");
  FUN_00401d40((void *)(unaff_EBP + -0x20),(undefined4 *)"string too long",sVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0044d5fb();
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_FUN_0045c8fc;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_00460e18);
}


