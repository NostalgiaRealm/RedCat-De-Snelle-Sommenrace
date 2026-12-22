
/* ==== FUN_0041be79 @ 0041be79 ==== 
 * signature: int __stdcall FUN_0041be79(void)
 * body: 0041be79-0041bef6
 */

int FUN_0041be79(void)

{
  void *pvVar1;
  int local_1c;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449e7b;
  local_10 = ExceptionList;
  if (DAT_00472fa0 == 0) {
    ExceptionList = &local_10;
    pvVar1 = operator_new(0x208);
    local_8 = 0;
    if (pvVar1 == (void *)0x0) {
      local_1c = 0;
    }
    else {
      local_1c = FUN_0041be60(pvVar1);
    }
    DAT_00472fa0 = local_1c;
  }
  ExceptionList = local_10;
  return DAT_00472fa0;
}


