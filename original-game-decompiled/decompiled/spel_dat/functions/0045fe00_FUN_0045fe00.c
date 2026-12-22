
/* ==== FUN_0045fe00 @ 0045fe00 ==== 
 * signature: undefined __stdcall FUN_0045fe00(undefined4 param_1, undefined4 param_2)
 * body: 0045fe00-0045fe1a
 */

void FUN_0045fe00(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x30);
  *(undefined4 *)((int)pvVar1 + 4) = param_1;
  *(undefined4 *)((int)pvVar1 + 0x2c) = param_2;
  return;
}


