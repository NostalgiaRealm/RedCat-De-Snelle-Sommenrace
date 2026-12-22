
/* ==== FUN_00411ea0 @ 00411ea0 ==== 
 * signature: undefined __cdecl FUN_00411ea0(int param_1, float param_2, float param_3, float * param_4, float * param_5, float * param_6, float * param_7)
 * body: 00411ea0-00412007
 */

void __cdecl
FUN_00411ea0(int param_1,float param_2,float param_3,float *param_4,float *param_5,float *param_6,
            float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  longlong lVar6;
  
  iVar4 = param_1 * 0xb0;
  fVar1 = *(float *)(DAT_004e6030 + 0x7c + iVar4);
  fVar2 = *(float *)(DAT_004e6030 + iVar4 + 0x84);
  fVar3 = (*(float *)(&DAT_0048a812 + DAT_004dd324 * 0x12e) +
          *(float *)(&DAT_0048a816 + DAT_004dd324 * 0x12e)) * param_3;
  *param_6 = fVar1 - fVar3 * 0.5;
  *param_7 = fVar1 - fVar3 * -0.5;
  if (ABS(fVar2) == 0.0) {
    *param_4 = 0.0;
    *param_5 = 0.0;
  }
  else {
    fVar5 = (float10)fpatan((float10)*param_6 / (float10)fVar2,(float10)1);
    *param_4 = (float)((float10)param_2 - fVar5);
    fVar5 = (float10)fpatan((float10)*param_7 / (float10)fVar2,(float10)1);
    *param_5 = (float)-fVar5;
  }
  if (fVar2 < 0.0) {
    *param_4 = -*param_4;
    *param_5 = -*param_5;
  }
  if (0.2 < *(float *)(DAT_004e6030 + 0x84 + iVar4)) {
    fpatan((float10)*(float *)(DAT_004e6030 + 0x7c + iVar4),
           (float10)*(float *)(DAT_004e6030 + 0x84 + iVar4));
    lVar6 = __ftol();
    DAT_004a9884 = (int)lVar6;
    return;
  }
  DAT_004a9884 = 0;
  return;
}


