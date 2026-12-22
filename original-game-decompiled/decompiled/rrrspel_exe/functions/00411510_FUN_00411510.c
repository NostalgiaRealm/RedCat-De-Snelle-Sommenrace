
/* ==== FUN_00411510 @ 00411510 ==== 
 * signature: undefined __cdecl FUN_00411510(undefined4 param_1, undefined4 param_2, float param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 00411510-00411773
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00411510(undefined4 param_1,undefined4 param_2,float param_3,int param_4,int param_5,int param_6
            ,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = DAT_004dd324 * 0x12e;
  fVar1 = *(float *)(&DAT_0048a896 + iVar5);
  fVar4 = (*(float *)(&DAT_0048a892 + iVar5) * *(float *)(&DAT_0048a86a + DAT_004a987c * 4 + iVar5)
           * *(float *)(&DAT_0048a886 + iVar5) * param_3) / *(float *)(&DAT_0048a856 + iVar5);
  fVar2 = *(float *)(&DAT_0048a8ca + iVar5);
  fVar3 = *(float *)(&DAT_0048a8ce + iVar5);
  *(float *)(param_6 + 8) = fVar1 * fVar2 * fVar4;
  *(float *)(param_7 + 8) = fVar4 * fVar2 * (1.0 - fVar1);
  if (ABS(fVar3 * _DAT_0048a778 * *(float *)(param_4 + 4)) < ABS(*(float *)(param_6 + 8))) {
    if (DAT_004dc318 == 1) {
      if (0.0 <= *(float *)(param_6 + 8)) {
LAB_00411651:
        fVar1 = 1.0;
      }
      else {
        fVar1 = -1.0;
      }
LAB_00411657:
      *(float *)(param_6 + 8) = -(fVar3 * _DAT_0048a778 * *(float *)(param_4 + 4) * fVar1);
    }
    else {
      if (DAT_004dc318 == 2) {
        if (0.0 <= *(float *)(param_6 + 8)) goto LAB_00411651;
        fVar1 = -1.0;
        goto LAB_00411657;
      }
      if (DAT_004dc318 == 3) {
        if (0.0 <= *(float *)(param_6 + 8)) goto LAB_00411651;
        fVar1 = -1.0;
        goto LAB_00411657;
      }
    }
    lVar6 = __ftol();
    DAT_004a9884 = (undefined4)lVar6;
  }
  if (ABS(*(float *)(param_7 + 8)) <= ABS(fVar3 * _DAT_0048a778 * *(float *)(param_5 + 4))) {
    return;
  }
  if (DAT_004dc318 == 1) {
    if (0.0 <= *(float *)(param_7 + 8)) {
LAB_00411729:
      fVar1 = 1.0;
    }
    else {
      fVar1 = -1.0;
    }
  }
  else if (DAT_004dc318 == 2) {
    if (0.0 <= *(float *)(param_7 + 8)) goto LAB_00411729;
    fVar1 = -1.0;
  }
  else {
    if (DAT_004dc318 != 3) goto LAB_00411745;
    if (0.0 <= *(float *)(param_7 + 8)) goto LAB_00411729;
    fVar1 = -1.0;
  }
  *(float *)(param_7 + 8) = -(fVar3 * _DAT_0048a778 * *(float *)(param_5 + 4) * fVar1);
LAB_00411745:
  lVar6 = __ftol();
  DAT_004a9884 = (int)lVar6;
  return;
}


