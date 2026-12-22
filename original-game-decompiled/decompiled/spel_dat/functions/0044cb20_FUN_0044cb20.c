
/* ==== FUN_0044cb20 @ 0044cb20 ==== 
 * signature: undefined __stdcall FUN_0044cb20(void)
 * body: 0044cb20-0044cb89
 */

void FUN_0044cb20(void)

{
  void *pvVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e07d;
  local_c = ExceptionList;
  if (DAT_00508fe0 == 0) {
    ExceptionList = &local_c;
    pvVar1 = operator_new(0x74);
    local_4 = 0;
    if (pvVar1 != (void *)0x0) {
      DAT_00508fe0 = FUN_0044c710((int)pvVar1);
      ExceptionList = local_c;
      return;
    }
    DAT_00508fe0 = 0;
  }
  ExceptionList = local_c;
  return;
}


