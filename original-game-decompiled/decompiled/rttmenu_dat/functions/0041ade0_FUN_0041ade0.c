
/* ==== FUN_0041ade0 @ 0041ade0 ==== 
 * signature: undefined __fastcall FUN_0041ade0(undefined4 * param_1)
 * body: 0041ade0-0041ae41
 */

void __fastcall FUN_0041ade0(undefined4 *param_1)

{
  int *local_18;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_00449d59;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_1 == (undefined4 *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = param_1 + 0xf;
  }
  ExceptionList = &local_10;
  FUN_0041ae50(local_18);
  local_8 = 0xffffffff;
  FUN_00438c10(param_1);
  ExceptionList = local_10;
  return;
}


