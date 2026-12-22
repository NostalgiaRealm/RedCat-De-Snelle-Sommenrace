
/* ==== FUN_00407a70 @ 00407a70 ==== 
 * signature: undefined4 __cdecl FUN_00407a70(float param_1, float param_2, float * param_3, float param_4)
 * body: 00407a70-00407c27
 */

undefined4 __cdecl FUN_00407a70(float param_1,float param_2,float *param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  FUN_00461040(s_START___>_check_for_new_target_w_00481e84);
  FUN_00461040(s_p_range____f__p_next_wp____d__p__00481eb0);
  pfVar1 = (float *)((int)param_2 * 0x50 + 8 + DAT_004e0410);
  fVar5 = *pfVar1;
  fVar2 = *param_3;
  fVar6 = pfVar1[1];
  fVar3 = param_3[1];
  fVar7 = pfVar1[2];
  fVar4 = param_3[2];
  param_2 = 128.0 - param_4;
  FUN_00461040(s_l_delta____f__00481ee0);
  if (param_2 < 0.0) {
    param_2 = param_2 * -1.0;
  }
  FUN_00461040(s_l_delta____f__00481ef0);
  if (8.0 < param_2) {
    param_2 = 8.0;
  }
  FUN_00461040(s_l_delta____f__00481f00);
  FUN_00461040(s_l_factor____f__00481f10);
  FUN_00461040(s_p_range____f__00481f20);
  if (SQRT((fVar7 - fVar4) * (fVar7 - fVar4) +
           (fVar6 - fVar3) * (fVar6 - fVar3) + (fVar5 - fVar2) * (fVar5 - fVar2)) <
      param_4 * (1.0 - (8.0 - param_2) * 0.125 * -0.5) * param_1) {
    FUN_00461040(s_Switching_to_next_waypoint__00481f30);
    return 1;
  }
  FUN_00461040(s_FINISH__>_check_for_new_target_w_00481f50);
  return 0;
}


