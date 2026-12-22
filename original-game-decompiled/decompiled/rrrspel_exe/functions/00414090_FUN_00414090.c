
/* ==== FUN_00414090 @ 00414090 ==== 
 * signature: undefined __cdecl FUN_00414090(float param_1)
 * body: 00414090-004143b6
 */

void __cdecl FUN_00414090(float param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  float10 fVar12;
  float local_c;
  
  fVar5 = param_1;
  iVar8 = (int)param_1 * 0x6c;
  local_c = *(float *)(&DAT_004a81a8 + iVar8);
  iVar7 = *(int *)(&DAT_004a81b0 + iVar8);
  fVar4 = *(float *)(&DAT_004a81a4 + iVar8);
  iVar9 = (&DAT_004a8168)[(int)param_1 * 0x1b];
  bVar10 = DAT_004dd3c8 != 0;
  fVar11 = FUN_00445e10(0x4e60c0);
  fVar2 = (float)fVar11;
  if (fVar4 == 0.0) {
    iVar6 = iVar9 * 0xb0;
    if (0.0 <= *(float *)(DAT_004e6030 + 0x84 + iVar6)) {
      *(float *)(DAT_004e6030 + 0x84 + iVar6) =
           *(float *)(DAT_004e6030 + 0x84 + iVar6) -
           *(float *)(&DAT_004a93f8 + DAT_004dd324 * 0x7c) * fVar2;
      if (0.0 <= *(float *)(DAT_004e6030 + 0x84 + iVar6)) goto LAB_004141a6;
    }
    else {
      *(float *)(DAT_004e6030 + 0x84 + iVar6) =
           *(float *)(&DAT_004a93f8 + DAT_004dd324 * 0x7c) * fVar2 +
           *(float *)(DAT_004e6030 + 0x84 + iVar6);
      if (*(float *)(DAT_004e6030 + 0x84 + iVar6) <= 0.0) goto LAB_004141a6;
    }
    *(undefined4 *)(DAT_004e6030 + 0x84 + iVar6) = 0;
  }
LAB_004141a6:
  if (0.0 < fVar4) {
    *(undefined4 *)(&DAT_004a81c4 + iVar8) = 0;
  }
  iVar9 = iVar9 * 0xb0;
  fVar3 = *(float *)(DAT_004e6030 + 0x84 + iVar9);
  fVar11 = FUN_00412820(fVar5,&param_1);
  if (1.0 < *(float *)(DAT_004e6030 + 0x84 + iVar9)) {
    if ((*(float *)(&DAT_004a93e8 + DAT_004dd324 * 0x7c) < param_1) && (iVar7 < (int)(bVar10 + 4)))
    {
      *(int *)(&DAT_004a81b0 + iVar8) = *(int *)(&DAT_004a81b0 + iVar8) + 1;
      fVar11 = FUN_00412820(fVar5,&param_1);
    }
    if ((param_1 < *(float *)(&DAT_004a93ec + DAT_004dd324 * 0x7c)) && (0 < iVar7)) {
      *(int *)(&DAT_004a81b0 + iVar8) = *(int *)(&DAT_004a81b0 + iVar8) + -1;
      fVar11 = FUN_00412820(fVar5,&param_1);
    }
  }
  fVar12 = (float10)*(float *)(&DAT_004a93f4 + DAT_004dd324 * 0x7c);
  if ((float10)0.0 < fVar12) {
    fVar12 = -fVar12;
  }
  if (*(int *)(&DAT_004a81ac + iVar8) != 0) {
    fVar11 = (float10)0.0;
    fVar12 = (float10)0.0;
  }
  *(float *)(DAT_004e6030 + 0x84 + iVar9) =
       (float)(((float10)fVar4 * fVar11 + (float10)local_c * fVar12) * (float10)fVar2 +
              (float10)fVar3);
  if (0.0 < local_c) {
    iVar7 = DAT_004e6030;
    if ((ABS(*(float *)(DAT_004e6030 + 0x84 + iVar9)) < 0.4) &&
       (*(int *)(&DAT_004a81c4 + iVar8) == 0)) {
      *(undefined4 *)(DAT_004e6030 + 0x84 + iVar9) = 0;
      iVar7 = DAT_004e6030;
      *(undefined4 *)(&DAT_004a81c4 + iVar8) = 1;
    }
    local_c = *(float *)(iVar7 + 0x84 + iVar9) * local_c;
    if (1000.0 < local_c) {
      local_c = 1000.0;
    }
    pfVar1 = (float *)(iVar7 + 0x88 + iVar9);
    fVar11 = FUN_00445e10(0x4e60c0);
    *pfVar1 = (float)((float10)*pfVar1 - fVar11 * (float10)local_c);
  }
  if (*(float *)(DAT_004e6030 + 0x84 + iVar9) < -13.333) {
    *(undefined4 *)(DAT_004e6030 + 0x84 + iVar9) = 0xc15553f8;
  }
  return;
}


