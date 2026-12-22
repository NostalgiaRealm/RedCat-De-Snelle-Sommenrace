
/* ==== FUN_004248a0 @ 004248a0 ==== 
 * signature: undefined4 * __cdecl FUN_004248a0(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004248a0-0042491d
 */

undefined4 * __cdecl
FUN_004248a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459fd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0044ed23(param_1);
  param_1[3] = param_2;
  param_1[4] = param_3;
  param_1[5] = param_4;
  *param_1 = &PTR_FUN_0045bc44;
  local_4 = 0;
  FUN_004262e6((byte *)s__s__d_____s_00466f90);
  ExceptionList = local_c;
  return param_1;
}


