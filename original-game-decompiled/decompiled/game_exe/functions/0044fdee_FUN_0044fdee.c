
/* ==== FUN_0044fdee @ 0044fdee ==== 
 * signature: undefined4 * __cdecl FUN_0044fdee(undefined4 * param_1, void * param_2, void * param_3)
 * body: 0044fdee-0044fe99
 */

undefined4 * __cdecl FUN_0044fdee(undefined4 *param_1,void *param_2,void *param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00420ce0(&local_10);
  for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
    puVar1 = (undefined4 *)FUN_00458c60(&local_10,local_14);
    *puVar1 = 0;
    for (local_18 = 0; local_18 < 3; local_18 = local_18 + 1) {
      pfVar2 = (float *)FUN_00458c60(&local_10,local_14);
      pfVar3 = (float *)FUN_00458c60(param_2,local_18);
      pfVar4 = (float *)FUN_0044e5c0(param_3,local_18,local_14);
      *pfVar2 = *pfVar3 * *pfVar4 + *pfVar2;
    }
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}


