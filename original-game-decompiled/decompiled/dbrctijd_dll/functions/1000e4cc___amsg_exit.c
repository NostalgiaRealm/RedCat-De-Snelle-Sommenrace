
/* ==== __amsg_exit @ 1000e4cc ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000e4cc-1000e4fb
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000e4fc-1000e4fe
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1002f5e4 == 1) || ((DAT_1002f5e4 == 0 && (DAT_1002f5e8 == 1)))) {
    FUN_1001158f();
  }
  FUN_100115c8(param_1);
  (*(code *)PTR___exit_1002beb0)(0xff);
  return;
}


