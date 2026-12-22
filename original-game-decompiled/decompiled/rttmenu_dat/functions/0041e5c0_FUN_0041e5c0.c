
/* ==== FUN_0041e5c0 @ 0041e5c0 ==== 
 * signature: void * __cdecl FUN_0041e5c0(void * param_1, undefined1 * param_2, int param_3)
 * body: 0041e5c0-0041e637
 */

void * __cdecl FUN_0041e5c0(void *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 local_20 [16];
  void *local_10;
  code *pcStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a060;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = FUN_0041e580(local_20,param_2);
  local_8 = 1;
  puVar1 = (undefined1 *)FUN_0041e650(puVar1,param_3);
  FUN_0041e580(param_1,puVar1);
  local_8 = local_8 & 0xffffff00;
  FUN_00408490(local_20);
  ExceptionList = local_10;
  return param_1;
}


