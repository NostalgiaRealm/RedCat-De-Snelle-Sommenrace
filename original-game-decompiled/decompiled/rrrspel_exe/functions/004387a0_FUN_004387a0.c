
/* ==== FUN_004387a0 @ 004387a0 ==== 
 * signature: undefined __stdcall FUN_004387a0(void)
 * body: 004387a0-00438809
 */

void FUN_004387a0(void)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004818eb;
  local_c = ExceptionList;
  if (DAT_004e5f10 == 0) {
    ExceptionList = &local_c;
    puVar1 = (undefined4 *)FUN_004718b0(0x45);
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      DAT_004e5f10 = FUN_00438760(puVar1);
      ExceptionList = local_c;
      return;
    }
    DAT_004e5f10 = 0;
  }
  ExceptionList = local_c;
  return;
}


