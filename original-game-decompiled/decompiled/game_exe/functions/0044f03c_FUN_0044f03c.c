
/* ==== FUN_0044f03c @ 0044f03c ==== 
 * signature: undefined4 * __cdecl FUN_0044f03c(undefined4 * param_1, float * param_2, float * param_3, float * param_4, float param_5)
 * body: 0044f03c-0044f2da
 */

undefined4 * __cdecl
FUN_0044f03c(undefined4 *param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
  undefined4 local_130 [16];
  undefined4 local_f0 [16];
  float local_b0 [3];
  float local_a4 [3];
  float local_98 [3];
  float local_8c [3];
  float local_80 [3];
  undefined1 local_74 [12];
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44 [16];
  
  puVar2 = &DAT_00505518;
  puVar3 = local_44;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00420ce0(&local_5c);
  FUN_00420ce0(&local_50);
  FUN_00420ce0(&local_68);
  iVar4 = FUN_004508b0(param_3,param_2);
  if (iVar4 != 0) {
    FUN_004611f0(s__s__d____Divide_by_zero__at__fro_00496234);
  }
  pfVar1 = FUN_00450870(local_74,param_3,param_2);
  pfVar1 = FUN_00450910(local_80,pfVar1);
  local_68 = *pfVar1;
  local_64 = pfVar1[1];
  local_60 = pfVar1[2];
  pfVar1 = (float *)FUN_0041ebf0(local_8c,param_4,&local_68);
  local_50 = *pfVar1;
  local_4c = pfVar1[1];
  local_48 = pfVar1[2];
  pfVar1 = (float *)FUN_0041ebf0(local_98,&local_68,&local_50);
  local_5c = *pfVar1;
  local_58 = pfVar1[1];
  local_54 = pfVar1[2];
  pfVar1 = FUN_00450910(local_a4,&local_50);
  local_50 = *pfVar1;
  local_4c = pfVar1[1];
  local_48 = pfVar1[2];
  pfVar1 = FUN_00450910(local_b0,&local_5c);
  local_5c = *pfVar1;
  local_58 = pfVar1[1];
  local_54 = pfVar1[2];
  pfVar1 = (float *)FUN_0044e5c0(local_44,0,0);
  *pfVar1 = local_50;
  pfVar1 = (float *)FUN_0044e5c0(local_44,1,0);
  *pfVar1 = local_4c;
  pfVar1 = (float *)FUN_0044e5c0(local_44,2,0);
  *pfVar1 = local_48;
  pfVar1 = (float *)FUN_0044e5c0(local_44,0,1);
  *pfVar1 = local_5c;
  pfVar1 = (float *)FUN_0044e5c0(local_44,1,1);
  *pfVar1 = local_58;
  pfVar1 = (float *)FUN_0044e5c0(local_44,2,1);
  *pfVar1 = local_54;
  pfVar1 = (float *)FUN_0044e5c0(local_44,0,2);
  *pfVar1 = local_68;
  pfVar1 = (float *)FUN_0044e5c0(local_44,1,2);
  *pfVar1 = local_64;
  pfVar1 = (float *)FUN_0044e5c0(local_44,2,2);
  *pfVar1 = local_60;
  fVar5 = FUN_00450970(&local_50,param_2);
  pfVar1 = (float *)FUN_0044e5c0(local_44,3,0);
  *pfVar1 = (float)-fVar5;
  fVar5 = FUN_00450970(&local_5c,param_2);
  pfVar1 = (float *)FUN_0044e5c0(local_44,3,1);
  *pfVar1 = (float)-fVar5;
  fVar5 = FUN_00450970(&local_68,param_2);
  puVar2 = (undefined4 *)FUN_0044e5c0(local_44,3,2);
  *puVar2 = (void *)(float)-fVar5;
  if (param_5 != 0.0) {
    puVar2 = local_44;
    puVar3 = FUN_0044f6e1((void *)(float)-fVar5,local_f0);
    puVar2 = FUN_0044fd2d(local_130,puVar3,puVar2);
    puVar3 = local_44;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  puVar2 = local_44;
  puVar3 = param_1;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}


