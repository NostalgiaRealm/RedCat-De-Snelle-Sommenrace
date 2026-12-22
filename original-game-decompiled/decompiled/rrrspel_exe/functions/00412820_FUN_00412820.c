
/* ==== FUN_00412820 @ 00412820 ==== 
 * signature: float10 __cdecl FUN_00412820(float param_1, float * param_2)
 * body: 00412820-00412911
 */

float10 __cdecl FUN_00412820(float param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar3 = param_1;
  if (((int)param_1 < 3) || (param_1 = 0.1, *(int *)(&DAT_004a816c + (int)fVar3 * 0x6c) != 3)) {
    param_1 = 0.0;
  }
  iVar1 = *(int *)(&DAT_004a81b0 + (int)fVar3 * 0x6c);
  iVar2 = (&DAT_004a8168)[(int)fVar3 * 0x1b];
  fVar4 = FUN_004014b0((int)fVar3);
  if ((DAT_004dcfbc != 0) && (fVar4 < (float10)1.0)) {
    fVar4 = (float10)1.0;
  }
  fVar5 = (float10)*(float *)(iVar2 * 0xb0 + 0x84 + DAT_004e6030) /
          ((float10)*(float *)(&DAT_004a93b8 + (iVar1 + DAT_004dd324 * 0x1f + DAT_004dd3c8 * 6) * 4)
          * fVar4);
  *param_2 = (float)fVar5;
  fVar4 = ((float10)1.0 - fVar5) *
          (float10)*(float *)(&DAT_004a9388 + (iVar1 + DAT_004dd324 * 0x1f + DAT_004dd3c8 * 6) * 4)
          * fVar4;
  if (fVar4 < (float10)0.0) {
    fVar4 = (float10)0.0;
  }
  return fVar4 + (float10)param_1;
}


