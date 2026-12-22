
/* ==== FUN_00460060 @ 00460060 ==== 
 * signature: undefined __cdecl FUN_00460060(void * param_1, undefined4 * param_2)
 * body: 00460060-004600a2
 */

void __cdecl FUN_00460060(void *param_1,undefined4 *param_2)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049e961;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1 != (void *)0x0) {
    ExceptionList = &local_c;
    FUN_0045aa20(param_1,param_2);
  }
  ExceptionList = local_c;
  return;
}


