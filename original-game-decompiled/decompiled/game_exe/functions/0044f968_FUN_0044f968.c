
/* ==== FUN_0044f968 @ 0044f968 ==== 
 * signature: undefined4 * __cdecl FUN_0044f968(undefined4 * param_1, void * param_2)
 * body: 0044f968-0044f9c3
 */

undefined4 * __cdecl FUN_0044f968(undefined4 *param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_00420ce0(&local_10);
  puVar2 = (undefined4 *)FUN_0044e5c0(param_2,0,0);
  local_10 = *puVar2;
  puVar2 = (undefined4 *)FUN_0044e5c0(param_2,0,1);
  local_c = *puVar2;
  puVar2 = (undefined4 *)FUN_0044e5c0(param_2,0,2);
  uVar1 = *puVar2;
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = uVar1;
  return param_1;
}


