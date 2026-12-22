
/* ==== __amsg_exit @ 00401ea7 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00401ea7-00401ec8
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401ec9-00401ecb
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00407ed0 == 1) {
    FUN_00404254();
  }
  FUN_0040428d(param_1);
  (*(code *)PTR___exit_00407290)(0xff);
  return;
}


