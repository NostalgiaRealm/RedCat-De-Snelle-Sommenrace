
/* ==== FUN_00411bd0 @ 00411bd0 ==== 
 * signature: undefined __cdecl FUN_00411bd0(int param_1, float param_2, float param_3, float * param_4, float * param_5, float * param_6, float * param_7)
 * body: 00411bd0-00411d3f
 */

void __cdecl
FUN_00411bd0(int param_1,float param_2,float param_3,float *param_4,float *param_5,float *param_6,
            float *param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  longlong lVar7;
  
  iVar5 = param_1 * 0xb0;
  pfVar1 = (float *)(DAT_004de6c8 + 0x7c + iVar5);
  fVar2 = *pfVar1;
  fVar4 = (*(float *)(&DAT_00483786 + DAT_004d5bec * 0x12a) +
          *(float *)(&DAT_00483782 + DAT_004d5bec * 0x12a)) * param_3;
  fVar3 = pfVar1[2];
  *param_6 = fVar2 - fVar4 * 0.5;
  *param_7 = fVar2 - fVar4 * -0.5;
  if (ABS(fVar3) == 0.0) {
    *param_4 = 0.0;
    *param_5 = 0.0;
  }
  else {
    fVar6 = (float10)fpatan((float10)*param_6 / (float10)fVar3,(float10)1);
    *param_4 = (float)((float10)param_2 - fVar6);
    fVar6 = (float10)fpatan((float10)*param_7 / (float10)fVar3,(float10)1);
    *param_5 = (float)-fVar6;
  }
  if (fVar3 < 0.0) {
    *param_4 = -*param_4;
    *param_5 = -*param_5;
  }
  if (0.2 < *(float *)(DAT_004de6c8 + 0x84 + iVar5)) {
    fpatan((float10)*(float *)(DAT_004de6c8 + 0x7c + iVar5),
           (float10)*(float *)(DAT_004de6c8 + 0x84 + iVar5));
    lVar7 = __ftol();
    DAT_004a2144 = (int)lVar7;
    return;
  }
  DAT_004a2144 = 0;
  return;
}


