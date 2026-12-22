
/* ==== FUN_004485ec @ 004485ec ==== 
 * signature: undefined __stdcall FUN_004485ec(void)
 * body: 004485ec-00448644
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00448645-00448645
 */

void FUN_004485ec(void)

{
  size_t sVar1;
  int unaff_EBP;
  
  FUN_00449ad0();
  *(undefined1 *)(unaff_EBP + -0x20) = *(undefined1 *)(unaff_EBP + -0xd);
  FUN_00408560((void *)(unaff_EBP + -0x20),'\0');
  sVar1 = _strlen("invalid string position");
  FUN_00408620((void *)(unaff_EBP + -0x20),(undefined4 *)"invalid string position",sVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0044841a();
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_FUN_0044dde4;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_004503a0);
}


