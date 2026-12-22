
/* ==== FUN_0044d7cd @ 0044d7cd ==== 
 * signature: undefined __stdcall FUN_0044d7cd(void)
 * body: 0044d7cd-0044d825
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044d826-0044d826
 */

void FUN_0044d7cd(void)

{
  size_t sVar1;
  int unaff_EBP;
  
  FUN_0044f730();
  *(undefined1 *)(unaff_EBP + -0x20) = *(undefined1 *)(unaff_EBP + -0xd);
  FUN_00401cf0((void *)(unaff_EBP + -0x20),'\0');
  sVar1 = _strlen("invalid string position");
  FUN_00401d40((void *)(unaff_EBP + -0x20),(undefined4 *)"invalid string position",sVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0044d5fb();
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_FUN_0045c92c;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_00460f40);
}


