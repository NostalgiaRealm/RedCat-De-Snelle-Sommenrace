
/* ==== FUN_004364b4 @ 004364b4 ==== 
 * signature: undefined4 * __fastcall FUN_004364b4(undefined4 * param_1)
 * body: 004364b4-004364bf
 */

undefined4 * __fastcall FUN_004364b4(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0047c441;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00435ac0(param_1);
  uStack_4 = 0;
  param_1[2] = 6;
  param_1[9] = 0x12;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[10] = 1000000;
  FUN_00435e20(param_1,3);
  ExceptionList = pvStack_c;
  return param_1;
}


