
/* ==== FUN_004755c0 @ 004755c0 ==== 
 * signature: undefined __stdcall FUN_004755c0(void)
 * body: 004755c0-00475600
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0047561d-0047562d
 */

void FUN_004755c0(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00484060;
  pcStack_10 = FUN_00475aa4;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_0051d610 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_0051d610)();
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}


