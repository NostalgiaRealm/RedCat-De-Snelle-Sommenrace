
/* ==== FUN_004483c0 @ 004483c0 ==== 
 * signature: undefined __stdcall FUN_004483c0(void)
 * body: 004483c0-00448418
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00448419-00448419
 */

void FUN_004483c0(void)

{
  size_t sVar1;
  int unaff_EBP;
  
  FUN_00449ad0();
  *(undefined1 *)(unaff_EBP + -0x20) = *(undefined1 *)(unaff_EBP + -0xd);
  FUN_00408560((void *)(unaff_EBP + -0x20),'\0');
  sVar1 = _strlen("string too long");
  FUN_00408620((void *)(unaff_EBP + -0x20),(undefined4 *)"string too long",sVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0044841a();
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_FUN_0044ddb4;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_00450278);
}


