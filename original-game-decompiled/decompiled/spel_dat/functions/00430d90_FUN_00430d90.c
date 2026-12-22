
/* ==== FUN_00430d90 @ 00430d90 ==== 
 * signature: undefined __stdcall FUN_00430d90(void)
 * body: 00430d90-00430dfc
 */

void FUN_00430d90(void)

{
  void *pvVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d72f;
  local_c = ExceptionList;
  if (DAT_00500668 == (void *)0x0) {
    ExceptionList = &local_c;
    pvVar1 = operator_new(0xf4);
    local_4 = 0;
    if (pvVar1 != (void *)0x0) {
      DAT_00500668 = FUN_00430630(pvVar1);
      ExceptionList = local_c;
      return;
    }
    DAT_00500668 = (void *)0x0;
  }
  ExceptionList = local_c;
  return;
}


