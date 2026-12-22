
/* ==== FUN_00460320 @ 00460320 ==== 
 * signature: undefined4 * __cdecl FUN_00460320(undefined4 * param_1, undefined1 * param_2, undefined4 * param_3)
 * body: 00460320-00460385
 */

undefined4 * __cdecl FUN_00460320(undefined4 *param_1,undefined1 *param_2,undefined4 *param_3)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e97b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = operator_new(0x50);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_004602f0(this,param_1,param_2,param_3);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


