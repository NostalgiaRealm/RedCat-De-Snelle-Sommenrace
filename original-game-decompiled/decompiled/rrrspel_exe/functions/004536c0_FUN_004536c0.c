
/* ==== FUN_004536c0 @ 004536c0 ==== 
 * signature: undefined4 * __thiscall FUN_004536c0(void * this, undefined4 * param_1, float param_2, float param_3)
 * body: 004536c0-004537eb
 */

undefined4 * __thiscall FUN_004536c0(void *this,undefined4 *param_1,float param_2,float param_3)

{
  float fVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 local_5c [16];
  double local_1c;
  double local_14;
  double local_c;
  
  fVar6 = (float10)FUN_00473604(this);
  local_1c = (double)fVar6;
  fVar6 = (float10)FUN_00473554(extraout_ECX);
  local_14 = (double)fVar6;
  local_c = ((double)param_3 * local_14) / ((double)param_3 - (double)param_2);
  puVar3 = &DAT_0050cec8;
  puVar5 = local_5c;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  fVar1 = (float)local_1c;
  pfVar2 = (float *)FUN_00455190(local_5c,0,0);
  *pfVar2 = fVar1;
  fVar1 = (float)local_1c;
  pfVar2 = (float *)FUN_00455190(local_5c,1,1);
  *pfVar2 = fVar1;
  fVar1 = (float)local_c;
  pfVar2 = (float *)FUN_00455190(local_5c,2,2);
  *pfVar2 = fVar1;
  puVar3 = (undefined4 *)FUN_00455190(local_5c,3,3);
  *puVar3 = 0;
  fVar1 = (float)local_c;
  pfVar2 = (float *)FUN_00455190(local_5c,3,2);
  *pfVar2 = -fVar1 * param_2;
  fVar1 = (float)local_14;
  pfVar2 = (float *)FUN_00455190(local_5c,2,3);
  *pfVar2 = fVar1;
  puVar3 = local_5c;
  puVar5 = param_1;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return param_1;
}


