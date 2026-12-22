
/* ==== __amsg_exit @ 0041f51f ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 0041f51f-0041f540
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041f541-0041f543
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0043e284 == 1) {
    FUN_00421658();
  }
  FUN_00421691(param_1);
  (*(code *)PTR___exit_004370b0)(0xff);
  return;
}


