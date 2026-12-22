
/* ==== FUN_00464290 @ 00464290 ==== 
 * signature: void * __fastcall FUN_00464290(void * param_1)
 * body: 00464290-00464319
 */

void * __fastcall FUN_00464290(void *param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00481f28;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004629a0(param_1);
  local_8 = 0;
  FUN_004618b7((undefined4 *)((int)param_1 + 0x1ac));
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_004618b7((undefined4 *)((int)param_1 + 0x1bc));
  *(undefined4 *)((int)param_1 + 0x1d0) = 0;
  *(undefined4 *)((int)param_1 + 0x1cc) = 0;
  *(undefined4 *)((int)param_1 + 0x1d4) = 0;
  ExceptionList = local_10;
  return param_1;
}


