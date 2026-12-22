
/* ==== FUN_004541d0 @ 004541d0 ==== 
 * signature: undefined4 * __cdecl FUN_004541d0(undefined4 * param_1, void * param_2)
 * body: 004541d0-0045422b
 */

undefined4 * __cdecl FUN_004541d0(undefined4 *param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_0044db10(&local_10);
  puVar2 = (undefined4 *)FUN_00455190(param_2,2,0);
  local_10 = *puVar2;
  puVar2 = (undefined4 *)FUN_00455190(param_2,2,1);
  local_c = *puVar2;
  puVar2 = (undefined4 *)FUN_00455190(param_2,2,2);
  uVar1 = *puVar2;
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = uVar1;
  return param_1;
}


