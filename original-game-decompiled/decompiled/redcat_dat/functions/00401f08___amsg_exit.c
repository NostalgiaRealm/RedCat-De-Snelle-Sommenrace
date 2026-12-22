
/* ==== __amsg_exit @ 00401f08 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00401f08-00401f29
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401f2a-00401f2c
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00408cb8 == 1) {
    FUN_00404694();
  }
  FUN_004046cd(param_1);
  (*(code *)PTR___exit_004082a0)(0xff);
  return;
}


