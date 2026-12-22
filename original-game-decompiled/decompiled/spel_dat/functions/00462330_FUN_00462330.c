
/* ==== FUN_00462330 @ 00462330 ==== 
 * signature: undefined4 * __fastcall FUN_00462330(undefined4 * param_1)
 * body: 00462330-00462437
 */

undefined4 * __fastcall FUN_00462330(undefined4 *param_1)

{
  undefined1 local_15;
  undefined4 *local_14;
  undefined4 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049eb40;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = local_15;
  local_14 = param_1;
  FUN_0040b210(param_1 + 1,'\0');
  *(undefined1 *)(param_1 + 5) = local_15;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  *(undefined1 *)(param_1 + 9) = local_15;
  FUN_0040b210(param_1 + 9,'\0');
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xd) = local_15;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  local_4._0_1_ = 3;
  *(undefined1 *)(param_1 + 0x11) = local_15;
  *(undefined1 *)((int)param_1 + 0x45) = local_15;
  *(undefined1 *)(param_1 + 0x13) = 0;
  FUN_004632a0((int)(param_1 + 0x11));
  local_4._0_1_ = 4;
  *(undefined1 *)(param_1 + 0x15) = DAT_005094b8;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  FUN_0042b7e0(param_1 + 0x15,&DAT_005094b8,0,0xffffffff);
  local_10 = param_1 + 0x1a;
  param_1[0x19] = 0;
  *(undefined1 *)local_10 = local_15;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_00463280(param_1 + 0x1e,&local_15);
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  ExceptionList = local_c;
  return param_1;
}


