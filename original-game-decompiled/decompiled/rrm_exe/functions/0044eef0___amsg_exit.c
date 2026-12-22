
/* ==== __amsg_exit @ 0044eef0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 0044eef0-0044ef11
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044ef12-0044ef14
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0047d73c == 1) {
    FUN_004535cc();
  }
  FUN_00453605(param_1);
  (*(code *)PTR___exit_004753c4)(0xff);
  return;
}


