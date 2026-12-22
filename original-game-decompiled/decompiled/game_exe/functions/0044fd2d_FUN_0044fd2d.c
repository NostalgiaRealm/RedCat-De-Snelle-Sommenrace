
/* ==== FUN_0044fd2d @ 0044fd2d ==== 
 * signature: undefined4 * __cdecl FUN_0044fd2d(undefined4 * param_1, void * param_2, void * param_3)
 * body: 0044fd2d-0044fded
 */

undefined4 * __cdecl FUN_0044fd2d(undefined4 *param_1,void *param_2,void *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44 [16];
  
  puVar5 = &DAT_00505560;
  puVar6 = local_44;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  for (local_48 = 0; local_48 < 4; local_48 = local_48 + 1) {
    for (local_4c = 0; local_4c < 4; local_4c = local_4c + 1) {
      for (local_50 = 0; local_50 < 4; local_50 = local_50 + 1) {
        pfVar1 = (float *)FUN_0044e5c0(local_44,local_48,local_4c);
        pfVar2 = (float *)FUN_0044e5c0(param_2,local_50,local_4c);
        pfVar3 = (float *)FUN_0044e5c0(param_3,local_48,local_50);
        *pfVar1 = *pfVar2 * *pfVar3 + *pfVar1;
      }
    }
  }
  puVar5 = local_44;
  puVar6 = param_1;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  return param_1;
}


