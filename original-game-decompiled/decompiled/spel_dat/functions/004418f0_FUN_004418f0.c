
/* ==== FUN_004418f0 @ 004418f0 ==== 
 * signature: undefined __fastcall FUN_004418f0(int * param_1)
 * body: 004418f0-00441943
 */

void __fastcall FUN_004418f0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049db16;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00441a00(param_1);
  local_4 = 0xffffffff;
  FUN_0048ff6e(param_1 + 2,0x10,0x40,FUN_004415c0);
  ExceptionList = local_c;
  return;
}


