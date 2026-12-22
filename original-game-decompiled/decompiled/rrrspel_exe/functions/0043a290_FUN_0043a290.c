
/* ==== FUN_0043a290 @ 0043a290 ==== 
 * signature: undefined __fastcall FUN_0043a290(undefined4 * param_1)
 * body: 0043a290-0043a325
 */

void __fastcall FUN_0043a290(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004819eb;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_0043a460(param_1);
  local_4 = local_4 & 0xffffff00;
  FUN_0043e9d0((int *)((int)param_1 + 0x66));
  local_4 = 0xffffffff;
  if (param_1[4] == 1) {
    FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
    FUN_004717a0((undefined *)param_1[1]);
  }
  if (param_1[4] != 0) {
    FUN_004717a0((undefined *)param_1[5]);
    param_1[4] = 0;
  }
  ExceptionList = local_c;
  return;
}


