
/* ==== FUN_0041de10 @ 0041de10 ==== 
 * signature: undefined __stdcall FUN_0041de10(void)
 * body: 0041de10-0041de79
 */

void FUN_0041de10(void)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459bdb;
  local_c = ExceptionList;
  if (DAT_00477450 == 0) {
    ExceptionList = &local_c;
    puVar1 = operator_new(0x58);
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      DAT_00477450 = FUN_0041d1c0(puVar1);
      ExceptionList = local_c;
      return;
    }
    DAT_00477450 = 0;
  }
  ExceptionList = local_c;
  return;
}


