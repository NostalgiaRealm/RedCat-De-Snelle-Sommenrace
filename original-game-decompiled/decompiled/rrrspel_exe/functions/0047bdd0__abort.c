
/* ==== _abort @ 0047bdd0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 0047bdd0-0047bdea
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0047bdeb-0047bdee
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_00479cc0(10);
  FUN_0047f970(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


