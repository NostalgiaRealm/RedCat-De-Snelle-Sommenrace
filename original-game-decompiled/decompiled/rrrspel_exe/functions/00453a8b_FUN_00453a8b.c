
/* ==== FUN_00453a8b @ 00453a8b ==== 
 * signature: undefined4 * __cdecl FUN_00453a8b(undefined4 * param_1, float * param_2, float * param_3, float * param_4)
 * body: 00453a8b-00453d4e
 */

undefined4 * __cdecl FUN_00453a8b(undefined4 *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_fc [12];
  float local_f0 [3];
  float local_e4 [3];
  float local_d8 [3];
  float local_cc [3];
  float local_c0 [3];
  undefined1 local_b4 [12];
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84 [16];
  undefined4 local_44 [16];
  
  puVar4 = &DAT_0050ce80;
  puVar5 = local_84;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_0044db10(&local_9c);
  FUN_0044db10(&local_90);
  FUN_0044db10(&local_a8);
  fVar1 = *param_2;
  pfVar2 = (float *)FUN_00455190(local_84,3,0);
  *pfVar2 = -fVar1;
  fVar1 = param_2[1];
  pfVar2 = (float *)FUN_00455190(local_84,3,1);
  *pfVar2 = -fVar1;
  fVar1 = param_2[2];
  pfVar2 = (float *)FUN_00455190(local_84,3,2);
  *pfVar2 = -fVar1;
  iVar3 = FUN_00455060(param_3,param_2);
  if (iVar3 != 0) {
    FUN_00465b80(s__s__d____Divide_by_zero__at__fro_0049d888);
  }
  pfVar2 = FUN_00455020(local_b4,param_3,param_2);
  pfVar2 = FUN_004550c0(local_c0,pfVar2);
  local_a8 = *pfVar2;
  local_a4 = pfVar2[1];
  local_a0 = pfVar2[2];
  pfVar2 = (float *)FUN_0041f0f0(local_cc,param_4,&local_a8);
  local_90 = *pfVar2;
  local_8c = pfVar2[1];
  local_88 = pfVar2[2];
  pfVar2 = (float *)FUN_0041f0f0(local_d8,&local_a8,&local_90);
  local_9c = *pfVar2;
  local_98 = pfVar2[1];
  local_94 = pfVar2[2];
  pfVar2 = FUN_004550c0(local_e4,&local_90);
  local_90 = *pfVar2;
  local_8c = pfVar2[1];
  local_88 = pfVar2[2];
  pfVar2 = FUN_004550c0(local_f0,&local_9c);
  pfVar2 = FUN_00455150(local_fc,pfVar2);
  local_9c = *pfVar2;
  local_98 = pfVar2[1];
  local_94 = pfVar2[2];
  puVar4 = &DAT_0050ce80;
  puVar5 = local_44;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  pfVar2 = (float *)FUN_00455190(local_44,0,0);
  *pfVar2 = local_90;
  pfVar2 = (float *)FUN_00455190(local_44,1,0);
  *pfVar2 = local_8c;
  pfVar2 = (float *)FUN_00455190(local_44,2,0);
  *pfVar2 = local_88;
  pfVar2 = (float *)FUN_00455190(local_44,0,1);
  *pfVar2 = local_9c;
  pfVar2 = (float *)FUN_00455190(local_44,1,1);
  *pfVar2 = local_98;
  pfVar2 = (float *)FUN_00455190(local_44,2,1);
  *pfVar2 = local_94;
  pfVar2 = (float *)FUN_00455190(local_44,0,2);
  *pfVar2 = local_a8;
  pfVar2 = (float *)FUN_00455190(local_44,1,2);
  *pfVar2 = local_a4;
  pfVar2 = (float *)FUN_00455190(local_44,2,2);
  *pfVar2 = local_a0;
  FUN_004544dd(param_1,local_44,local_84);
  return param_1;
}


