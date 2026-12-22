
/* ==== FUN_00404bb0 @ 00404bb0 ==== 
 * signature: undefined __cdecl FUN_00404bb0(float * param_1, int param_2)
 * body: 00404bb0-00404d47
 */

void __cdecl FUN_00404bb0(float *param_1,int param_2)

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
  
  FUN_00483530((byte *)s_calc_target_pos___START_004a5d98);
  iVar11 = param_2 * 0x6c;
  iVar4 = *(int *)(iVar11 + DAT_004caca0);
  iVar5 = *(int *)(iVar11 + 4 + DAT_004caca0);
  iVar1 = iVar11 + DAT_004caca0;
  if (iVar4 == iVar5) {
    FUN_00483530((byte *)s_No_switch__004a5db4);
  }
  else {
    fVar12 = FUN_00464af0(0x509578);
    *(float *)(iVar1 + 0xc) = (float)(fVar12 + (float10)*(float *)(iVar1 + 0xc));
    FUN_00483530((byte *)s_Timer_value____f__004a5dc0);
    if (*(float *)(iVar11 + 0xc + DAT_004caca0) <= 2.0) {
      pfVar2 = (float *)(iVar4 * 0x50 + 8 + DAT_0050b3e0);
      fVar6 = pfVar2[1];
      fVar7 = pfVar2[2];
      pfVar3 = (float *)(iVar5 * 0x50 + 8 + DAT_0050b3e0);
      fVar10 = *(float *)(iVar11 + 0xc + DAT_004caca0) * 0.5 * 0.75 + 0.25;
      fVar8 = pfVar3[1];
      fVar9 = pfVar3[2];
      *param_1 = (*pfVar2 - *pfVar3) * fVar10 + *pfVar3;
      param_1[1] = (fVar6 - fVar8) * fVar10 + fVar8;
      param_1[2] = fVar10 * (fVar7 - fVar9) + fVar9;
      return;
    }
    *(int *)(iVar11 + 4 + DAT_004caca0) = iVar4;
    *(undefined4 *)(iVar11 + 0xc + DAT_004caca0) = 0;
  }
  pfVar2 = (float *)(iVar4 * 0x50 + 8 + DAT_0050b3e0);
  *param_1 = *pfVar2;
  param_1[1] = pfVar2[1];
  param_1[2] = pfVar2[2];
  return;
}


