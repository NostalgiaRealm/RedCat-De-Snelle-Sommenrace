
/* ==== FUN_004147e0 @ 004147e0 ==== 
 * signature: float10 __cdecl FUN_004147e0(int param_1, int param_2, float param_3)
 * body: 004147e0-004148c3
 */

float10 __cdecl FUN_004147e0(int param_1,int param_2,float param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = DAT_005005b4 * 0x94;
  if (param_2 < 2) {
    iVar1 = DAT_00509728 + param_1 * 0xc4;
    pfVar2 = (float *)(iVar1 + 0x98);
    if (*(float *)(iVar1 + 0x98) == 0.0) {
      fVar4 = (float10)0.0;
    }
    else {
      fVar4 = (float10)fpatan(((float10)*(float *)(iVar1 + 0x90) -
                              (float10)*(float *)(&DAT_004cbe38 + iVar3) *
                              (float10)*(float *)(iVar1 + 0xa0)) / (float10)*pfVar2,(float10)1);
      fVar4 = (float10)param_3 * (float10)*(float *)(&DAT_004cbe44 + iVar3) * (float10)0.01 - fVar4;
    }
  }
  else {
    iVar1 = DAT_00509728 + param_1 * 0xc4;
    pfVar2 = (float *)(iVar1 + 0x98);
    if (*(float *)(iVar1 + 0x98) == 0.0) {
      fVar4 = (float10)0.0;
    }
    else {
      fVar4 = (float10)fpatan(((float10)*(float *)(iVar1 + 0xa0) *
                               (float10)*(float *)(&DAT_004cbe3c + iVar3) +
                              (float10)*(float *)(iVar1 + 0x90)) / (float10)*pfVar2,(float10)1);
      fVar4 = -fVar4;
    }
  }
  if (*pfVar2 < 0.0) {
    fVar4 = -fVar4;
  }
  return fVar4;
}


