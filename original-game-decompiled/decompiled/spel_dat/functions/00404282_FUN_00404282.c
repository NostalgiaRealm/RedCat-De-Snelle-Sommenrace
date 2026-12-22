
/* ==== FUN_00404282 @ 00404282 ==== 
 * signature: undefined4 __stdcall FUN_00404282(float param_1, int param_2, float * param_3, float param_4)
 * body: 00404282-0040428f
 */

undefined4 FUN_00404282(float param_1,int param_2,float *param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fStack_24;
  
  FUN_00483530((byte *)s_START___>_check_for_new_target_w_004a59e8);
  FUN_00483530((byte *)s_p_range____f__p_next_wp____d__p__004a5a14);
  iVar1 = param_2 * 0x50 + 8 + DAT_0050b3e0;
  fVar2 = *(float *)(param_2 * 0x50 + 8 + DAT_0050b3e0) - *param_3;
  fVar3 = *(float *)(iVar1 + 4) - param_3[1];
  fVar4 = *(float *)(iVar1 + 8) - param_3[2];
  fStack_24 = 128.0 - param_4;
  FUN_00483530((byte *)s_l_delta____f__004a5a44);
  if (fStack_24 < 0.0) {
    fStack_24 = fStack_24 * -1.0;
  }
  FUN_00483530((byte *)s_l_delta____f__004a5a54);
  if (8.0 < fStack_24) {
    fStack_24 = 8.0;
  }
  FUN_00483530((byte *)s_l_delta____f__004a5a64);
  FUN_00483530((byte *)s_l_factor____f__004a5a74);
  FUN_00483530((byte *)s_p_range____f__004a5a84);
  if (SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) <
      ((8.0 - fStack_24) * 0.125 * 0.5 + 1.0) * param_1 * param_4) {
    FUN_00483530((byte *)s_Switching_to_next_waypoint__004a5a94);
    return 1;
  }
  FUN_00483530((byte *)s_FINISH__>_check_for_new_target_w_004a5ab4);
  return 0;
}


