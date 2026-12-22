
/* ==== FUN_0043cd30 @ 0043cd30 ==== 
 * signature: undefined4 * __fastcall FUN_0043cd30(undefined4 * param_1)
 * body: 0043cd30-0043cdc1
 */

undefined4 * __fastcall FUN_0043cd30(undefined4 *param_1)

{
  undefined1 local_11;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044b2d1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0044d484;
  param_1[1] = &PTR_FUN_0044d468;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 6) = local_11;
  param_1[8] = 0;
  param_1[9] = 0;
  local_4 = 2;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  FUN_0043da20(param_1 + 0xe);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *param_1 = &PTR_FUN_0044d434;
  param_1[1] = &PTR_FUN_0044d418;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x12));
  ExceptionList = local_c;
  return param_1;
}


