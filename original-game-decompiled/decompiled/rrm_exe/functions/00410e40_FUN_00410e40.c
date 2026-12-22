
/* ==== FUN_00410e40 @ 00410e40 ==== 
 * signature: undefined __stdcall FUN_00410e40(void)
 * body: 00410e40-00410eac
 */

void FUN_00410e40(void)

{
  void *pvVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00458e4b;
  local_c = ExceptionList;
  if (DAT_00476238 == 0) {
    ExceptionList = &local_c;
    pvVar1 = operator_new(0x1b7);
    local_4 = 0;
    if (pvVar1 != (void *)0x0) {
      DAT_00476238 = FUN_0040f090((int)pvVar1);
      ExceptionList = local_c;
      return;
    }
    DAT_00476238 = 0;
  }
  ExceptionList = local_c;
  return;
}


