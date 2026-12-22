
/* ==== FUN_0044faec @ 0044faec ==== 
 * signature: undefined __cdecl FUN_0044faec(void * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0044faec-0044fb23
 */

void __cdecl FUN_0044faec(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0044e5c0(param_1,2,0);
  *puVar1 = param_2;
  puVar1 = (undefined4 *)FUN_0044e5c0(param_1,2,1);
  *puVar1 = param_3;
  puVar1 = (undefined4 *)FUN_0044e5c0(param_1,2,2);
  *puVar1 = param_4;
  return;
}


