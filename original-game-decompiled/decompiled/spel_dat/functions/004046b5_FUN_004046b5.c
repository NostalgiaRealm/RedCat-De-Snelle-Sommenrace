
/* ==== FUN_004046b5 @ 004046b5 ==== 
 * signature: float10 __stdcall FUN_004046b5(int param_1, int param_2, int param_3)
 * body: 004046b5-004046bf
 */

float10 FUN_004046b5(int param_1,int param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float fStack_58;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined4 auStack_20 [3];
  undefined1 auStack_14 [16];
  
  FUN_00483530((byte *)s_START___>_calc_speed___004a5ae0);
  FUN_00483530((byte *)s_p_object____d__p_target_wp____d__004a5afc);
  fVar2 = *(float *)(param_3 * 0xc4 + 0x98 + DAT_00509728);
  FUN_00483530((byte *)s_l_current_speed____f__004a5b30);
  iVar4 = *(int *)(param_3 * 0xc4 + 0xc + DAT_00509728);
  FUN_00483530((byte *)s_object3d_index____d__004a5b48);
  iVar9 = param_2 * 0x6c;
  iVar8 = *(int *)(iVar9 + 0x24 + DAT_004caca0);
  FUN_00483530((byte *)s_behavior_index____d__004a5b60);
  iVar1 = param_1 * 0x50 + 8 + DAT_0050b3e0;
  fStack_38 = *(float *)(param_1 * 0x50 + 8 + DAT_0050b3e0);
  fStack_34 = *(float *)(iVar1 + 4);
  fStack_30 = *(float *)(iVar1 + 8);
  iVar4 = iVar4 * 0xa9;
  fVar3 = fStack_38 - *(float *)(iVar4 + 0x50 + DAT_005304e8);
  fVar5 = fStack_34 - *(float *)(iVar4 + 0x54 + DAT_005304e8);
  fVar6 = fStack_30 - *(float *)(iVar4 + 0x58 + DAT_005304e8);
  fStack_2c = fVar3;
  fStack_28 = fVar5;
  fStack_24 = fVar6;
  fVar10 = (float10)FUN_00405e80();
  fVar10 = SQRT(fVar10);
  pfVar7 = (float *)FUN_00405e60(&fStack_38,(float)((float10)fVar3 / fVar10),
                                 (float)((float10)fVar5 / fVar10),(float)((float10)fVar6 / fVar10));
  fStack_2c = *pfVar7;
  fStack_28 = pfVar7[1];
  fStack_24 = pfVar7[2];
  pfVar7 = (float *)FUN_004760b0(auStack_20,iVar4 + 0x10 + DAT_005304e8);
  fVar10 = (float10)FUN_00405e80();
  fVar10 = SQRT(fVar10);
  pfVar7 = (float *)FUN_00405e60(auStack_14,(float)((float10)*pfVar7 / fVar10),
                                 (float)((float10)pfVar7[1] / fVar10),
                                 (float)((float10)pfVar7[2] / fVar10));
  fStack_38 = *pfVar7;
  fStack_34 = pfVar7[1];
  fStack_30 = pfVar7[2];
  fStack_58 = fStack_24 * fStack_38 - fStack_2c * fStack_30;
  FUN_00483530((byte *)s_cross_product____f__004a5b78);
  if (fStack_58 < 0.0) {
    fStack_58 = fStack_58 * -1.0;
  }
  FUN_00483530((byte *)s_absolute_cross_product____f__004a5b90);
  iVar8 = iVar8 * 0x2c;
  FUN_00483530((byte *)s_Calculating_desired_speed__ai_ch_004a5bb0);
  fVar3 = *(float *)(iVar9 + 0x1c + DAT_004caca0);
  fStack_58 = fVar3 - (*(float *)(iVar8 + 8 + DAT_004cace8) * fVar3 * fStack_58) /
                      *(float *)(iVar8 + 0x14 + DAT_004cace8);
  FUN_00483530((byte *)s_desired_speed____f__004a5c18);
  if (*(float *)(iVar9 + 0x18 + DAT_004caca0) < fStack_58) {
    fStack_58 = *(float *)(iVar9 + 0x18 + DAT_004caca0);
  }
  FUN_00483530((byte *)s_After_clipping_against_ai_max_sp_004a5c30);
  if (fStack_58 != fVar2) {
    FUN_00483530((byte *)s_Not_equal_to_l_current_speed__004a5c78);
    if (fVar2 < fStack_58) {
      FUN_00483530((byte *)s_Accelerating__acceleration____f__004a5c98);
      fVar10 = FUN_00464af0(0x509578);
      fVar3 = *(float *)(iVar8 + 0x10 + DAT_004cace8);
      FUN_00483530((byte *)s_new_speed____f__004a5cbc);
      FUN_00483530((byte *)s_Checking_against_top_speed__f__004a5cd0);
      fVar10 = (float10)(float)(fVar10 * (float10)fVar3 + (float10)fVar2);
      if ((float10)*(float *)(iVar8 + 0x14 + DAT_004cace8) *
          (float10)*(float *)(iVar9 + 0x5c + DAT_004caca0) < fVar10) {
        FUN_00483530((byte *)s_Setting_speed_to_top_speed__004a5cf0);
        fVar10 = (float10)*(float *)(iVar8 + 0x14 + DAT_004cace8) *
                 (float10)*(float *)(iVar9 + 0x5c + DAT_004caca0);
      }
      goto LAB_00404aca;
    }
    if (0.0 < fVar2) {
      FUN_00483530((byte *)s_Braking__deceleration____f__004a5d10);
      fVar10 = FUN_00464af0(0x509578);
      fVar10 = (float10)fVar2 - fVar10 * (float10)*(float *)(iVar8 + 0x18 + DAT_004cace8);
      if (fVar10 < (float10)0.0) {
        FUN_00483530((byte *)s_Speed_set_to_zero__004a5d30);
        fVar10 = (float10)0.0;
      }
      goto LAB_00404aca;
    }
  }
  fVar10 = (float10)fStack_58;
LAB_00404aca:
  FUN_00483530((byte *)s_l_new_speed____f__l_current_spee_004a5d44);
  FUN_00483530((byte *)s_FINISH__>_calc_speed___004a5d80);
  return (float10)(float)(fVar10 - (float10)fVar2);
}


