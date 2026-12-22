
/* ==== FUN_00471650 @ 00471650 ==== 
 * signature: undefined __fastcall FUN_00471650(undefined4 * param_1)
 * body: 00471650-004716a8
 */

void __fastcall FUN_00471650(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049ec58;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar1 = FUN_00471b40((int)param_1);
  if (uVar1 != 0) {
    FUN_0048e430(param_1[0xe]);
  }
  local_4 = 0xffffffff;
  FUN_00473470(param_1);
  ExceptionList = local_c;
  return;
}


