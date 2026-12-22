
/* ==== FUN_00408490 @ 00408490 ==== 
 * signature: undefined __cdecl FUN_00408490(float * param_1, int param_2)
 * body: 00408490-00408644
 */

void __cdecl FUN_00408490(float *param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float10 fVar12;
  
  FUN_004659d0(s_calc_target_pos___START_004892c4);
  iVar11 = param_2 * 0x6c;
  iVar4 = *(int *)(DAT_004a87c0 + iVar11);
  iVar5 = *(int *)(DAT_004a87c0 + 4 + iVar11);
  iVar1 = DAT_004a87c0 + iVar11;
  if (iVar4 == iVar5) {
    FUN_004659d0(s_No_switch__004892e0);
  }
  else {
    fVar12 = FUN_00445e10(0x4e60c0);
    *(float *)(iVar1 + 0xc) = (float)(fVar12 + (float10)*(float *)(iVar1 + 0xc));
    FUN_004659d0(s_Timer_value____f__004892ec);
    if (*(float *)(DAT_004a87c0 + 0xc + iVar11) <= 2.0) {
      pfVar2 = (float *)(iVar4 * 0x50 + 8 + DAT_004e7d78);
      pfVar3 = (float *)(iVar5 * 0x50 + 8 + DAT_004e7d78);
      fVar6 = pfVar2[1];
      fVar7 = pfVar2[2];
      fVar10 = *(float *)(DAT_004a87c0 + 0xc + iVar11) * 0.5 * 0.75 - -0.25;
      fVar8 = pfVar3[1];
      fVar9 = pfVar3[2];
      *param_1 = *pfVar3 + fVar10 * (*pfVar2 - *pfVar3);
      param_1[1] = fVar8 + fVar10 * (fVar6 - fVar8);
      param_1[2] = fVar9 + fVar10 * (fVar7 - fVar9);
      return;
    }
    *(int *)(DAT_004a87c0 + 4 + iVar11) = iVar4;
    *(undefined4 *)(DAT_004a87c0 + 0xc + iVar11) = 0;
  }
  pfVar2 = (float *)(iVar4 * 0x50 + 8 + DAT_004e7d78);
  *param_1 = *pfVar2;
  param_1[1] = pfVar2[1];
  param_1[2] = pfVar2[2];
  return;
}


