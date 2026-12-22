
/* ==== FUN_0044e8e0 @ 0044e8e0 ==== 
 * signature: undefined4 __cdecl FUN_0044e8e0(float * param_1, float * param_2)
 * body: 0044e8e0-0044ea22
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0044e8e0(float *param_1,float *param_2)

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
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  int iVar16;
  float local_30 [12];
  
  fVar11 = *param_1;
  fVar12 = param_1[3];
  fVar13 = param_1[2];
  fVar14 = param_1[8];
  FUN_0044ea30(local_30,param_2);
  fVar5 = param_2[0xc];
  fVar6 = param_1[0xc];
  fVar7 = param_2[0xd];
  fVar8 = param_1[0xd];
  fVar9 = param_2[0xe];
  fVar10 = param_1[0xe];
  pfVar15 = local_30 + 2;
  iVar16 = 4;
  do {
    pfVar1 = pfVar15 + -2;
    pfVar2 = pfVar15 + -1;
    *pfVar15 = (fVar9 - fVar10) + *pfVar15;
    pfVar3 = pfVar15 + -2;
    pfVar4 = pfVar15 + -1;
    pfVar15 = pfVar15 + 3;
    iVar16 = iVar16 + -1;
    *pfVar3 = (fVar5 - fVar6) + *pfVar1;
    *pfVar4 = (fVar7 - fVar8) + *pfVar2;
  } while (iVar16 != 0);
  FUN_0044eb30(local_30,-(int)param_1[0x11]);
  iVar16 = 0;
  pfVar15 = local_30 + 2;
  do {
    if (fVar11 < pfVar15[-2]) {
      if (pfVar15[-2] < fVar12) {
        if (fVar13 < *pfVar15) {
          if (*pfVar15 < fVar14) {
            _DAT_004e7dc8 = 1;
            _DAT_004e7de8 = 0;
            _DAT_004e7dcc = local_30[iVar16 * 3];
            _DAT_004e7dd0 = local_30[iVar16 * 3 + 1];
            _DAT_004e7dd4 = local_30[iVar16 * 3 + 2];
            return 1;
          }
        }
      }
    }
    iVar16 = iVar16 + 1;
    pfVar15 = pfVar15 + 3;
  } while (iVar16 < 4);
  return 0;
}


