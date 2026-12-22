
/* ==== FUN_00472370 @ 00472370 ==== 
 * signature: undefined4 * __fastcall FUN_00472370(undefined4 * param_1)
 * body: 00472370-0047244b
 */

undefined4 * __fastcall FUN_00472370(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049ecbc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00471f00(param_1 + 1);
  local_4 = 0;
  FUN_00472d70(param_1 + 5);
  local_4._0_1_ = 1;
  FUN_0048feec(param_1 + 8,0x10,0x20,FUN_00454550);
  *param_1 = &PTR_FUN_004a0714;
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00473570((uint)(DAT_005304e0 == 0),(byte *)s__s___d__Can_t_create_multiple_in_004c2624);
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x99] = 0;
  param_1[0x9c] = 100;
  param_1[0x9a] = 0;
  param_1[0x88] = 0;
  param_1[0x9b] = 0;
  DAT_005304e0 = DAT_005304e0 + 1;
  ExceptionList = local_c;
  return param_1;
}


