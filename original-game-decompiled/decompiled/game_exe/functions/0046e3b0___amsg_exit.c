
/* ==== __amsg_exit @ 0046e3b0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 0046e3b0-0046e3d5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0046e3d6-0046e3d9
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00515c2c == 1) {
    FUN_00474f40();
  }
  FUN_00474f80(param_1);
  (*(code *)PTR___exit_0049d630)(0xff);
  return;
}


