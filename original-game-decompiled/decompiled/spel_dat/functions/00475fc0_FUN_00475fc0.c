
/* ==== FUN_00475fc0 @ 00475fc0 ==== 
 * signature: undefined __cdecl FUN_00475fc0(float * param_1, uint param_2)
 * body: 00475fc0-00476029
 */

void __cdecl FUN_00475fc0(float *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float local_40 [4];
  float local_30;
  float local_2c;
  
  iVar3 = (DAT_004c2d20 & param_2) * 4;
  fVar1 = *(float *)(iVar3 + DAT_00530580);
  fVar2 = *(float *)(iVar3 + DAT_00530538);
  pfVar4 = (float *)&DAT_00530540;
  pfVar5 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + 1;
  }
  local_40[0] = fVar1;
  local_2c = fVar1;
  local_30 = fVar2;
  local_40[1] = -fVar2;
  pfVar4 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


