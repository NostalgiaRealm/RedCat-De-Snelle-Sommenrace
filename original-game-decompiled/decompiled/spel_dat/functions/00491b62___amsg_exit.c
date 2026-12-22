
/* ==== __amsg_exit @ 00491b62 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00491b62-00491b83
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00491b84-00491b86
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00540b8c == 1) {
    FUN_00497a25();
  }
  FUN_00497a5e(param_1);
  (*(code *)PTR___exit_004c8b30)(0xff);
  return;
}


