
/* ==== __amsg_exit @ 004730d0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 004730d0-004730f5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004730f6-004730f9
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0051d5a4 == 1) {
    FUN_00479c80();
  }
  FUN_00479cc0(param_1);
  (*(code *)PTR___exit_004a4ce0)(0xff);
  return;
}


