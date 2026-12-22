
/* ==== __amsg_exit @ 004410d4 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 004410d4-004410f5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004410f6-004410f8
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_004833f8 == 1) {
    FUN_0044579d();
  }
  FUN_004457d6(param_1);
  (*(code *)PTR___exit_0046b470)(0xff);
  return;
}


