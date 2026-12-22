
/* ==== FUN_00454264 @ 00454264 ==== 
 * signature: undefined __cdecl FUN_00454264(void * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00454264-0045429b
 */

void __cdecl FUN_00454264(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00455190(param_1,1,0);
  *puVar1 = param_2;
  puVar1 = (undefined4 *)FUN_00455190(param_1,1,1);
  *puVar1 = param_3;
  puVar1 = (undefined4 *)FUN_00455190(param_1,1,2);
  *puVar1 = param_4;
  return;
}


