
/* ==== FUN_0045d660 @ 0045d660 ==== 
 * signature: undefined4 * __cdecl FUN_0045d660(undefined4 * param_1, void * param_2, void * param_3)
 * body: 0045d660-0045d704
 */

undefined4 * __cdecl FUN_0045d660(undefined4 *param_1,void *param_2,void *param_3)

{
  float *pfVar1;
  float *pfVar2;
  int local_20;
  float local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0045d710(&local_14);
  for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
    local_1c = 0.0;
    for (local_20 = 0; local_20 < 4; local_20 = local_20 + 1) {
      pfVar1 = (float *)FUN_0045d750(param_2,local_20);
      pfVar2 = (float *)FUN_00455190(param_3,local_20,local_18);
      local_1c = *pfVar1 * *pfVar2 + local_1c;
    }
    pfVar1 = (float *)FUN_0045d750(&local_14,local_18);
    *pfVar1 = local_1c;
  }
  *param_1 = local_14;
  param_1[1] = local_10;
  param_1[2] = local_c;
  param_1[3] = local_8;
  return param_1;
}


