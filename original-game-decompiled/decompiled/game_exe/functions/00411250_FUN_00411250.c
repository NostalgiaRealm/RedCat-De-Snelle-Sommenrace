
/* ==== FUN_00411250 @ 00411250 ==== 
 * signature: undefined __cdecl FUN_00411250(undefined4 param_1, undefined4 param_2, float param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 00411250-004114b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00411250(undefined4 param_1,undefined4 param_2,float param_3,int param_4,int param_5,int param_6
            ,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = DAT_004d5bec * 0x12a;
  fVar1 = *(float *)(&DAT_00483806 + iVar5);
  fVar4 = (*(float *)(&DAT_00483802 + iVar5) * *(float *)(&DAT_004837f6 + iVar5) *
           *(float *)(&DAT_004837da + DAT_004a213c * 4 + iVar5) * param_3) /
          *(float *)(&DAT_004837c6 + iVar5);
  fVar2 = *(float *)(&DAT_0048383a + iVar5);
  fVar3 = *(float *)(&DAT_0048383e + iVar5);
  *(float *)(param_6 + 8) = fVar1 * fVar2 * fVar4;
  *(float *)(param_7 + 8) = fVar4 * fVar2 * (1.0 - fVar1);
  if (ABS(fVar3 * _DAT_004836e8 * *(float *)(param_4 + 4)) < ABS(*(float *)(param_6 + 8))) {
    if (DAT_004d4be0 == 1) {
      if (0.0 <= *(float *)(param_6 + 8)) {
LAB_0041138e:
        fVar1 = 1.0;
      }
      else {
        fVar1 = -1.0;
      }
LAB_00411394:
      *(float *)(param_6 + 8) = -(fVar3 * _DAT_004836e8 * *(float *)(param_4 + 4) * fVar1);
    }
    else {
      if (DAT_004d4be0 == 2) {
        if (0.0 <= *(float *)(param_6 + 8)) goto LAB_0041138e;
        fVar1 = -1.0;
        goto LAB_00411394;
      }
      if (DAT_004d4be0 == 3) {
        if (0.0 <= *(float *)(param_6 + 8)) goto LAB_0041138e;
        fVar1 = -1.0;
        goto LAB_00411394;
      }
    }
    lVar6 = __ftol();
    DAT_004a2144 = (undefined4)lVar6;
  }
  if (ABS(*(float *)(param_7 + 8)) <= ABS(fVar3 * _DAT_004836e8 * *(float *)(param_5 + 4))) {
    return;
  }
  if (DAT_004d4be0 == 1) {
    if (0.0 <= *(float *)(param_7 + 8)) {
LAB_00411466:
      fVar1 = 1.0;
    }
    else {
      fVar1 = -1.0;
    }
  }
  else if (DAT_004d4be0 == 2) {
    if (0.0 <= *(float *)(param_7 + 8)) goto LAB_00411466;
    fVar1 = -1.0;
  }
  else {
    if (DAT_004d4be0 != 3) goto LAB_00411482;
    if (0.0 <= *(float *)(param_7 + 8)) goto LAB_00411466;
    fVar1 = -1.0;
  }
  *(float *)(param_7 + 8) = -(fVar3 * _DAT_004836e8 * *(float *)(param_5 + 4) * fVar1);
LAB_00411482:
  lVar6 = __ftol();
  DAT_004a2144 = (int)lVar6;
  return;
}


