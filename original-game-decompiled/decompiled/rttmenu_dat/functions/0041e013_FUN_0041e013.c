
/* ==== FUN_0041e013 @ 0041e013 ==== 
 * signature: void * __stdcall FUN_0041e013(void)
 * body: 0041e013-0041e0b5
 */

void * FUN_0041e013(void)

{
  void *pvVar1;
  void *local_1c;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449ff9;
  local_10 = ExceptionList;
  if (DAT_0047301c == (void *)0x0) {
    ExceptionList = &local_10;
    FUN_00423b10((byte *)s__s__d____Creating_CDbRedcatNameS_00460b44);
    pvVar1 = operator_new(0x10);
    local_8 = 0;
    if (pvVar1 == (void *)0x0) {
      local_1c = (void *)0x0;
    }
    else {
      local_1c = FUN_0041df20(pvVar1);
    }
    local_8 = 0xffffffff;
    DAT_0047301c = local_1c;
    FUN_00423b10((byte *)s__s__d____Done_creating_CDbRedcat_00460bb0);
  }
  ExceptionList = local_10;
  return DAT_0047301c;
}


