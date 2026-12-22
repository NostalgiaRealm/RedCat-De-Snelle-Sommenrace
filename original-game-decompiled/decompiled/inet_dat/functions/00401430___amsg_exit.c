
/* ==== __amsg_exit @ 00401430 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00401430-00401455
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401456-00401459
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00408a4c == 1) {
    FUN_00402f70();
  }
  FUN_00402fb0((undefined *)param_1);
  (*(code *)PTR___exit_004060a0)(0xff);
  return;
}


