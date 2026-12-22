
/* ==== FUN_00407ee0 @ 00407ee0 ==== 
 * signature: float10 __cdecl FUN_00407ee0(float param_1, int param_2, int param_3)
 * body: 00407ee0-00408334
 */

float10 __cdecl FUN_00407ee0(float param_1,int param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c [3];
  
  FUN_00461040(s_START___>_calc_speed___00481f7c);
  FUN_00461040(s_p_object____d__p_target_wp____d__00481f98);
  fVar2 = *(float *)(DAT_004de6c8 + 0x84 + param_3 * 0xb0);
  FUN_00461040(s_l_current_speed____f__00481fcc);
  iVar4 = *(int *)(DAT_004de6c8 + 8 + param_3 * 0xb0);
  FUN_00461040(s_object3d_index____d__00481fe4);
  iVar6 = param_2 * 0x6c;
  iVar7 = *(int *)(DAT_004a1080 + 0x24 + iVar6);
  FUN_00461040(s_behavior_index____d__00481ffc);
  iVar1 = (int)param_1 * 0x50 + 8 + DAT_004e0410;
  local_24 = *(float *)((int)param_1 * 0x50 + 8 + DAT_004e0410);
  local_20 = *(float *)(iVar1 + 4);
  local_1c = *(float *)(iVar1 + 8);
  iVar4 = iVar4 * 0xa9;
  local_30 = local_24 - *(float *)(DAT_005054c0 + 0x50 + iVar4);
  local_2c = local_20 - *(float *)(DAT_005054c0 + 0x54 + iVar4);
  local_28 = local_1c - *(float *)(DAT_005054c0 + 0x58 + iVar4);
  local_18 = local_30;
  local_14 = local_2c;
  local_10 = local_28;
  fVar8 = FUN_00409750(&local_30);
  fVar3 = (float)SQRT(fVar8);
  FUN_00409730(&local_24,local_30 / fVar3,local_2c / fVar3,local_28 / fVar3);
  pfVar5 = (float *)FUN_0044fa20(local_c,(void *)(DAT_005054c0 + 0x10 + iVar4));
  fVar8 = FUN_00409750(pfVar5);
  fVar3 = (float)SQRT(fVar8);
  FUN_00409730(&local_18,*pfVar5 / fVar3,pfVar5[1] / fVar3,pfVar5[2] / fVar3);
  param_1 = local_18 * local_1c - local_10 * local_24;
  FUN_00461040(s_cross_product____f__00482014);
  if (param_1 < 0.0) {
    param_1 = param_1 * -1.0;
  }
  FUN_00461040(s_absolute_cross_product____f__0048202c);
  iVar7 = iVar7 * 0x2c;
  FUN_00461040(s_Calculating_desired_speed__ai_ch_0048204c);
  fVar3 = *(float *)(DAT_004a1080 + 0x1c + iVar6);
  param_1 = fVar3 - (*(float *)(DAT_004a10c8 + 8 + iVar7) * param_1 * fVar3) /
                    *(float *)(DAT_004a10c8 + 0x14 + iVar7);
  FUN_00461040(s_desired_speed____f__004820b4);
  if (*(float *)(DAT_004a1080 + 0x18 + iVar6) < param_1) {
    param_1 = *(float *)(DAT_004a1080 + 0x18 + iVar6);
  }
  FUN_00461040(s_After_clipping_against_ai_max_sp_004820cc);
  if (param_1 != fVar2) {
    FUN_00461040(s_Not_equal_to_l_current_speed__00482114);
    if (fVar2 < param_1) {
      FUN_00461040(s_Accelerating__acceleration____f__00482134);
      fVar8 = FUN_00442180(0x4de758);
      fVar3 = *(float *)(DAT_004a10c8 + 0x10 + iVar7);
      FUN_00461040(s_new_speed____f__00482158);
      FUN_00461040(s_Checking_against_top_speed__f__0048216c);
      fVar8 = (float10)(float)(fVar8 * (float10)fVar3 + (float10)fVar2);
      if ((float10)*(float *)(DAT_004a1080 + 0x5c + iVar6) *
          (float10)*(float *)(DAT_004a10c8 + 0x14 + iVar7) < fVar8) {
        FUN_00461040(s_Setting_speed_to_top_speed__0048218c);
        fVar8 = (float10)*(float *)(DAT_004a10c8 + 0x14 + iVar7) *
                (float10)*(float *)(DAT_004a1080 + 0x5c + iVar6);
      }
      goto LAB_004082ef;
    }
    if (0.0 < fVar2) {
      FUN_00461040(s_Braking__deceleration____f__004821ac);
      fVar8 = FUN_00442180(0x4de758);
      fVar8 = (float10)fVar2 - fVar8 * (float10)*(float *)(DAT_004a10c8 + 0x18 + iVar7);
      if (fVar8 < (float10)0.0) {
        FUN_00461040(s_Speed_set_to_zero__004821cc);
        fVar8 = (float10)0.0;
      }
      goto LAB_004082ef;
    }
  }
  fVar8 = (float10)param_1;
LAB_004082ef:
  FUN_00461040(s_l_new_speed____f__l_current_spee_004821e0);
  FUN_00461040(s_FINISH__>_calc_speed___0048221c);
  return (float10)(float)(fVar8 - (float10)fVar2);
}


