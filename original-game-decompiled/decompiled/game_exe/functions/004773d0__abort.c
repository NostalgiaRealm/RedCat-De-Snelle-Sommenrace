
/* ==== _abort @ 004773d0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 004773d0-004773ea
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004773eb-004773ee
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_00474f80(10);
  FUN_0047af70(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


