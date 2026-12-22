
/* ==== FUN_00412e60 @ 00412e60 ==== 
 * signature: undefined __cdecl FUN_00412e60(int param_1, float param_2, float param_3)
 * body: 00412e60-004131b7
 */

void __cdecl FUN_00412e60(int param_1,float param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  float10 fVar5;
  float10 fVar6;
  float local_8;
  float local_4;
  
  bVar4 = DAT_004dd3c8 != 0;
  fVar5 = FUN_00445e10(0x4e60c0);
  local_4 = (float)fVar5;
  if (param_2 == 0.0) {
    iVar3 = param_1 * 0xb0;
    if (0.0 <= *(float *)(DAT_004e6030 + 0x84 + iVar3)) {
      *(float *)(DAT_004e6030 + 0x84 + iVar3) =
           *(float *)(DAT_004e6030 + 0x84 + iVar3) -
           *(float *)(&DAT_004a93f8 + DAT_004dd324 * 0x7c) * local_4;
      if (0.0 <= *(float *)(DAT_004e6030 + 0x84 + iVar3)) goto LAB_00412f43;
    }
    else {
      *(float *)(DAT_004e6030 + 0x84 + iVar3) =
           *(float *)(&DAT_004a93f8 + DAT_004dd324 * 0x7c) * local_4 +
           *(float *)(DAT_004e6030 + 0x84 + iVar3);
      if (*(float *)(DAT_004e6030 + 0x84 + iVar3) <= 0.0) goto LAB_00412f43;
    }
    *(undefined4 *)(DAT_004e6030 + 0x84 + iVar3) = 0;
  }
LAB_00412f43:
  if (0.0 < param_2) {
    DAT_004a988c = '\0';
  }
  iVar3 = param_1 * 0xb0;
  fVar2 = *(float *)(DAT_004e6030 + 0x84 + iVar3);
  fVar5 = FUN_00412720(param_1,DAT_004a9888,&local_8);
  if (1.0 < *(float *)(DAT_004e6030 + 0x84 + iVar3)) {
    if ((*(float *)(&DAT_004a93e8 + DAT_004dd324 * 0x7c) < local_8) &&
       (DAT_004a9888 < (int)(bVar4 + 4))) {
      DAT_004a9888 = DAT_004a9888 + 1;
      fVar5 = FUN_00412720(param_1,DAT_004a9888,&local_8);
    }
    if ((local_8 < *(float *)(&DAT_004a93ec + DAT_004dd324 * 0x7c)) && (0 < DAT_004a9888)) {
      DAT_004a9888 = DAT_004a9888 + -1;
      fVar5 = FUN_00412720(param_1,DAT_004a9888,&local_8);
    }
  }
  fVar6 = (float10)*(float *)(&DAT_004a93f4 + DAT_004dd324 * 0x7c);
  if ((float10)0.0 < fVar6) {
    fVar6 = -fVar6;
  }
  if (DAT_004dd3c4 != 0) {
    fVar6 = fVar6 - (float10)0.5;
  }
  if (DAT_004dd2f4 != 0) {
    fVar5 = (float10)0.0;
    fVar6 = (float10)0.0;
  }
  *(float *)(DAT_004e6030 + 0x84 + iVar3) =
       (float)((fVar6 * (float10)param_3 + fVar5 * (float10)param_2) * (float10)local_4 +
              (float10)fVar2);
  if (param_3 <= 0.0) {
    DAT_004a9874 = 0;
  }
  else {
    DAT_004a9874 = 1;
    if ((ABS(*(float *)(DAT_004e6030 + 0x84 + iVar3)) < 0.4) && (DAT_004a988c == '\0')) {
      *(undefined4 *)(DAT_004e6030 + 0x84 + iVar3) = 0;
      DAT_004a988c = '\x01';
    }
    param_3 = *(float *)(DAT_004e6030 + 0x84 + iVar3) * param_3;
    if (1000.0 < param_3) {
      param_3 = 1000.0;
    }
    pfVar1 = (float *)(DAT_004e6030 + 0x88 + iVar3);
    fVar5 = FUN_00445e10(0x4e60c0);
    *pfVar1 = (float)((float10)*pfVar1 - fVar5 * (float10)param_3 * (float10)0.5);
  }
  if (*(float *)(DAT_004e6030 + 0x84 + iVar3) <= 0.0) {
    DAT_004a9874 = 0;
    DAT_004a9880 = 0x44480000;
  }
  if ((*(float *)(DAT_004e6030 + 0x84 + iVar3) < 0.0) && (0.0 < param_2)) {
    DAT_004a9874 = 1;
  }
  if (*(float *)(DAT_004e6030 + 0x84 + iVar3) < -13.333) {
    *(undefined4 *)(DAT_004e6030 + 0x84 + iVar3) = 0xc15553f8;
  }
  return;
}


