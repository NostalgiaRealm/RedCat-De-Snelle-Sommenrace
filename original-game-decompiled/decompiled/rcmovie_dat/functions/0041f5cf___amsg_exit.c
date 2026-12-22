
/* ==== __amsg_exit @ 0041f5cf ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 0041f5cf-0041f5f0
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041f5f1-0041f5f3
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0043e2bc == 1) {
    FUN_00421708();
  }
  FUN_00421741(param_1);
  (*(code *)PTR___exit_004370e0)(0xff);
  return;
}


