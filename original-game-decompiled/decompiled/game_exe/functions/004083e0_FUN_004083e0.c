
/* ==== FUN_004083e0 @ 004083e0 ==== 
 * signature: undefined __cdecl FUN_004083e0(float * param_1, int param_2)
 * body: 004083e0-00408584
 */

void __cdecl FUN_004083e0(float *param_1,int param_2)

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
  
  FUN_00461040(s_calc_target_pos___START_00482234);
  iVar11 = param_2 * 0x6c;
  iVar4 = *(int *)(DAT_004a1080 + iVar11);
  iVar5 = *(int *)(DAT_004a1080 + 4 + iVar11);
  iVar1 = DAT_004a1080 + iVar11;
  if (iVar4 == iVar5) {
    FUN_00461040(s_No_switch__00482250);
  }
  else {
    fVar12 = FUN_00442180(0x4de758);
    *(float *)(iVar1 + 0xc) = (float)(fVar12 + (float10)*(float *)(iVar1 + 0xc));
    FUN_00461040(s_Timer_value____f__0048225c);
    if (*(float *)(DAT_004a1080 + 0xc + iVar11) <= 2.0) {
      pfVar2 = (float *)(iVar4 * 0x50 + 8 + DAT_004e0410);
      fVar6 = pfVar2[1];
      fVar7 = pfVar2[2];
      pfVar3 = (float *)(iVar5 * 0x50 + 8 + DAT_004e0410);
      fVar8 = pfVar3[1];
      fVar9 = pfVar3[2];
      fVar10 = *(float *)(DAT_004a1080 + 0xc + iVar11) * 0.5 * 0.75 - -0.25;
      *param_1 = (*pfVar2 - *pfVar3) * fVar10 + *pfVar3;
      param_1[1] = (fVar6 - fVar8) * fVar10 + fVar8;
      param_1[2] = (fVar7 - fVar9) * fVar10 + fVar9;
      return;
    }
    *(int *)(DAT_004a1080 + 4 + iVar11) = iVar4;
    *(undefined4 *)(DAT_004a1080 + 0xc + iVar11) = 0;
  }
  pfVar2 = (float *)(iVar4 * 0x50 + 8 + DAT_004e0410);
  *param_1 = *pfVar2;
  param_1[1] = pfVar2[1];
  param_1[2] = pfVar2[2];
  return;
}


