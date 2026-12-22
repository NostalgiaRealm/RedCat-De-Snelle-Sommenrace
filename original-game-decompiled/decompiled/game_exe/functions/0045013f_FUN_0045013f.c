
/* ==== FUN_0045013f @ 0045013f ==== 
 * signature: undefined __cdecl FUN_0045013f(void * param_1, int param_2, float * param_3)
 * body: 0045013f-0045047e
 */

void __cdecl FUN_0045013f(void *param_1,int param_2,float *param_3)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  int local_34;
  int local_30;
  int local_2c;
  int local_24;
  float afStack_20 [4];
  float local_10;
  float local_c;
  float local_8;
  
  *param_3 = 1.0;
  for (local_24 = 0; local_24 < 4; local_24 = local_24 + 1) {
    local_c = 0.0;
    for (local_2c = 0; local_2c < 4; local_2c = local_2c + 1) {
      pfVar3 = (float *)FUN_0044e5c0(param_1,local_24,local_2c);
      fVar7 = FUN_0046ea40(SUB84((double)*pfVar3,0),(uint)((ulonglong)(double)*pfVar3 >> 0x20));
      local_10 = (float)fVar7;
      if ((float10)local_c < fVar7) {
        local_c = (float)fVar7;
      }
    }
    afStack_20[local_24] = 1.0 / local_c;
  }
  for (local_2c = 0; local_2c < 4; local_2c = local_2c + 1) {
    for (local_24 = 0; local_24 < local_2c; local_24 = local_24 + 1) {
      pfVar3 = (float *)FUN_0044e5c0(param_1,local_24,local_2c);
      local_8 = *pfVar3;
      for (local_30 = 0; local_30 < local_24; local_30 = local_30 + 1) {
        pfVar3 = (float *)FUN_0044e5c0(param_1,local_24,local_30);
        pfVar4 = (float *)FUN_0044e5c0(param_1,local_30,local_2c);
        local_8 = local_8 - *pfVar3 * *pfVar4;
      }
      pfVar3 = (float *)FUN_0044e5c0(param_1,local_24,local_2c);
      *pfVar3 = local_8;
    }
    local_c = 0.0;
    for (local_24 = local_2c; local_24 < 4; local_24 = local_24 + 1) {
      pfVar3 = (float *)FUN_0044e5c0(param_1,local_24,local_2c);
      local_8 = *pfVar3;
      for (local_30 = 0; local_30 < local_2c; local_30 = local_30 + 1) {
        pfVar3 = (float *)FUN_0044e5c0(param_1,local_24,local_30);
        pfVar4 = (float *)FUN_0044e5c0(param_1,local_30,local_2c);
        local_8 = local_8 - *pfVar3 * *pfVar4;
      }
      pfVar3 = (float *)FUN_0044e5c0(param_1,local_24,local_2c);
      *pfVar3 = local_8;
      fVar7 = FUN_0046ea40(SUB84((double)local_8,0),(uint)((ulonglong)(double)local_8 >> 0x20));
      if ((float10)local_c <= fVar7 * (float10)afStack_20[local_24]) {
        local_c = (float)(fVar7 * (float10)afStack_20[local_24]);
        local_34 = local_24;
      }
    }
    if (local_2c != local_34) {
      for (local_30 = 0; local_30 < 4; local_30 = local_30 + 1) {
        puVar5 = (undefined4 *)FUN_0044e5c0(param_1,local_34,local_30);
        uVar2 = *puVar5;
        puVar5 = (undefined4 *)FUN_0044e5c0(param_1,local_2c,local_30);
        puVar6 = (undefined4 *)FUN_0044e5c0(param_1,local_34,local_30);
        *puVar6 = *puVar5;
        puVar5 = (undefined4 *)FUN_0044e5c0(param_1,local_2c,local_30);
        *puVar5 = uVar2;
      }
      *param_3 = -*param_3;
      afStack_20[local_34] = afStack_20[local_2c];
    }
    *(int *)(param_2 + local_2c * 4) = local_34;
    pfVar3 = (float *)FUN_0044e5c0(param_1,local_2c,local_2c);
    if (*pfVar3 == 0.0) {
      puVar5 = (undefined4 *)FUN_0044e5c0(param_1,local_2c,local_2c);
      *puVar5 = 0x1e3ce508;
    }
    if (local_2c != 3) {
      pfVar3 = (float *)FUN_0044e5c0(param_1,local_2c,local_2c);
      fVar1 = *pfVar3;
      local_24 = local_2c;
      while (local_24 = local_24 + 1, local_24 < 4) {
        pfVar3 = (float *)FUN_0044e5c0(param_1,local_24,local_2c);
        *pfVar3 = *pfVar3 * (1.0 / fVar1);
      }
    }
  }
  return;
}


