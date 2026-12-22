
/* ==== FUN_00423540 @ 00423540 ==== 
 * signature: undefined4 * __cdecl FUN_00423540(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00423540-004235ce
 */

undefined4 * __cdecl
FUN_00423540(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a409;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00440f07(param_1);
  local_8 = 0;
  param_1[3] = param_2;
  param_1[4] = param_3;
  param_1[5] = param_4;
  *param_1 = &PTR_FUN_0044c874;
  FUN_004084d0(param_1[5]);
  FUN_004084d0(param_1[3]);
  FUN_00423b10((byte *)s__s__d_____s_00463838);
  ExceptionList = local_10;
  return param_1;
}


