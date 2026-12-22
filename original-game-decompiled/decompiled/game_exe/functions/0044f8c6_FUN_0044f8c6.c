
/* ==== FUN_0044f8c6 @ 0044f8c6 ==== 
 * signature: undefined4 * __cdecl FUN_0044f8c6(undefined4 * param_1, uint param_2)
 * body: 0044f8c6-0044f967
 */

undefined4 * __cdecl FUN_0044f8c6(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_48 [16];
  float local_8;
  
  uVar1 = *(undefined4 *)(DAT_00505558 + (param_2 & DAT_00496294) * 4);
  local_8 = *(float *)(DAT_00505510 + (param_2 & DAT_00496294) * 4);
  puVar3 = &DAT_00505518;
  puVar6 = local_48;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar3 = (undefined4 *)FUN_0044e5c0(local_48,0,0);
  *puVar3 = uVar1;
  puVar3 = (undefined4 *)FUN_0044e5c0(local_48,1,1);
  *puVar3 = uVar1;
  fVar2 = -local_8;
  pfVar4 = (float *)FUN_0044e5c0(local_48,0,1);
  *pfVar4 = fVar2;
  pfVar4 = (float *)FUN_0044e5c0(local_48,1,0);
  *pfVar4 = local_8;
  puVar3 = local_48;
  puVar6 = param_1;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  return param_1;
}


