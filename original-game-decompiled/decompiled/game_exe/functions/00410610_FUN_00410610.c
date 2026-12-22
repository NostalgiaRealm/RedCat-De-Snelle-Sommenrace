
/* ==== FUN_00410610 @ 00410610 ==== 
 * signature: float10 __stdcall FUN_00410610(void)
 * body: 00410610-004107bc
 */

float10 FUN_00410610(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  longlong lVar13;
  float local_14;
  
  iVar8 = DAT_004d5bec * 0x12a;
  fVar1 = *(float *)(&DAT_004837a2 + iVar8);
  fVar2 = *(float *)(&DAT_0048378e + iVar8);
  fVar3 = *(float *)(&DAT_00483792 + iVar8);
  do {
    lVar13 = __ftol();
    if (*(float *)(&DAT_004837da + (int)lVar13 * 4 + iVar8) != -1.0) {
      local_14 = *(float *)(&DAT_004837da + (int)lVar13 * 4 + iVar8);
    }
  } while (extraout_ST0 - (float10)-1.0 < (float10)8.0);
  fVar4 = *(float *)(&DAT_004837f6 + iVar8);
  fVar5 = *(float *)(&DAT_004837d2 + iVar8);
  fVar6 = *(float *)(&DAT_004837c6 + iVar8);
  fVar7 = (fVar4 * local_14 * 2.6539278) / fVar6;
  fVar9 = ((float10)*(float *)(&DAT_004837ce + iVar8) / (float10)fVar5) * (float10)fVar7;
  fVar9 = ((fVar9 + fVar9) * (float10)*(float *)(&DAT_00483802 + iVar8) * (float10)fVar4 *
          (float10)local_14) / (float10)fVar6;
  fVar10 = -((((float10)*(float *)(&DAT_004837ce + iVar8) / ((float10)fVar5 * (float10)fVar5)) *
              (float10)fVar7 * (float10)fVar7 * (float10)*(float *)(&DAT_00483802 + iVar8) *
              (float10)fVar4 * (float10)local_14) / (float10)fVar6 -
            (float10)fVar3 * (float10)fVar2 * (float10)fVar1 * (float10)-0.5);
  fVar11 = fVar9 * fVar9 - fVar10 * (float10)-1200.0;
  if (fVar11 < (float10)0.0) {
    fVar12 = (float10)0.0;
  }
  else {
    fVar11 = SQRT(fVar11);
    fVar12 = (fVar11 - fVar9) / (fVar10 + fVar10);
    fVar1 = (float)((-fVar9 - fVar11) / (float10)(float)(fVar10 + fVar10));
    if (fVar12 <= (float10)fVar1) {
      return (float10)fVar1;
    }
  }
  return fVar12;
}


