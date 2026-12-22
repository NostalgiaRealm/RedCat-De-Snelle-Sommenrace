
/* ==== FUN_004206c0 @ 004206c0 ==== 
 * signature: undefined __cdecl FUN_004206c0(undefined4 param_1, undefined1 * param_2)
 * body: 004206c0-0042072b
 */

void __cdecl FUN_004206c0(undefined4 param_1,undefined1 *param_2)

{
  void *this;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a221;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this = (void *)FUN_0041dd70(0x10,param_1);
  local_8 = 0;
  if (this != (void *)0x0) {
    FUN_0041e580(this,param_2);
  }
  ExceptionList = local_10;
  return;
}


