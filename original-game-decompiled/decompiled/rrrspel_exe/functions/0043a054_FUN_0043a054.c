
/* ==== FUN_0043a054 @ 0043a054 ==== 
 * signature: undefined4 * __fastcall FUN_0043a054(undefined4 * param_1)
 * body: 0043a054-0043a05f
 */

undefined4 * __fastcall FUN_0043a054(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004819a1;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00439660(param_1);
  uStack_4 = 0;
  param_1[2] = 6;
  param_1[9] = 0x12;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[10] = 1000000;
  FUN_004399c0(param_1,3);
  ExceptionList = pvStack_c;
  return param_1;
}


