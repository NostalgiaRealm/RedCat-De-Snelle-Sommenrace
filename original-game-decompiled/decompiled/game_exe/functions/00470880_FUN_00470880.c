
/* ==== FUN_00470880 @ 00470880 ==== 
 * signature: undefined __stdcall FUN_00470880(void)
 * body: 00470880-004708c0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004708dd-004708ed
 */

void FUN_00470880(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0047e048;
  pcStack_10 = FUN_00470d64;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_00515c98 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_00515c98)();
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}


