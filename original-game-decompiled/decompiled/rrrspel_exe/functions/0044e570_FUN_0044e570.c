
/* ==== FUN_0044e570 @ 0044e570 ==== 
 * signature: float10 __cdecl FUN_0044e570(float * param_1, float * param_2, float * param_3)
 * body: 0044e570-0044e72e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_0044e570(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  float10 fVar14;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30 [2];
  float local_28 [10];
  
  pfVar11 = param_2;
  local_60 = *param_1;
  local_5c = param_1[1];
  local_54 = param_1[3];
  local_58 = param_1[2];
  local_50 = param_1[4];
  local_4c = param_1[5];
  local_48 = param_1[6];
  local_44 = param_1[7];
  local_3c = param_1[9];
  local_40 = param_1[8];
  local_38 = param_1[10];
  local_34 = param_1[0xb];
  FUN_0044ea30(local_30,param_2);
  fVar5 = pfVar11[0xc];
  fVar6 = param_1[0xc];
  fVar7 = pfVar11[0xd];
  fVar8 = param_1[0xd];
  fVar9 = pfVar11[0xe];
  fVar10 = param_1[0xe];
  pfVar12 = local_28;
  iVar13 = 4;
  do {
    pfVar1 = pfVar12 + -2;
    pfVar2 = pfVar12 + -1;
    *pfVar12 = (fVar9 - fVar10) + *pfVar12;
    pfVar3 = pfVar12 + -2;
    pfVar4 = pfVar12 + -1;
    pfVar12 = pfVar12 + 3;
    iVar13 = iVar13 + -1;
    *pfVar3 = (fVar5 - fVar6) + *pfVar1;
    *pfVar4 = (fVar7 - fVar8) + *pfVar2;
  } while (iVar13 != 0);
  FUN_0044eb30(local_30,-(int)param_1[0x11]);
  pfVar12 = param_3;
  iVar13 = FUN_0044e730(&local_60,local_30,param_3);
  if (iVar13 == 0) {
    return (float10)1.0;
  }
  fVar14 = FUN_0044ef80(local_30,&local_60,*pfVar12,pfVar12[1],pfVar12[2],(int *)&param_2,&local_64)
  ;
  fVar5 = (float)fVar14;
  if (param_2 != (float *)0xffffffff) {
    _DAT_004e7dc8 = 1;
    _DAT_004e7dcc = pfVar11[(int)param_2 * 3];
    _DAT_004e7dd0 = pfVar11[(int)param_2 * 3 + 1];
    _DAT_004e7dd4 = pfVar11[(int)param_2 * 3 + 2];
    _DAT_004e7de8 = local_64;
  }
  if ((1.0 < fVar5) || (fVar5 < 0.0)) {
    FUN_00465b80(s__s__d____Clip_cannot_be___f__0049c568);
  }
  return (float10)fVar5;
}


