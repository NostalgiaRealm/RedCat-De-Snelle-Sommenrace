
/* ==== FUN_0041dd00 @ 0041dd00 ==== 
 * signature: undefined __cdecl FUN_0041dd00(undefined4 param_1, undefined4 * param_2)
 * body: 0041dd00-0041dd6b
 */

void __cdecl FUN_0041dd00(undefined4 param_1,undefined4 *param_2)

{
  void *this;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449fb1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this = (void *)FUN_0041dd70(8,param_1);
  local_8 = 0;
  if (this != (void *)0x0) {
    FUN_0041ddf0(this,param_2);
  }
  ExceptionList = local_10;
  return;
}


