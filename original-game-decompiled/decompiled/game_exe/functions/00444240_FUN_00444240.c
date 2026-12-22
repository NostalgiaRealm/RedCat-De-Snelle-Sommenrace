
/* ==== FUN_00444240 @ 00444240 ==== 
 * signature: int __cdecl FUN_00444240(int param_1, int param_2)
 * body: 00444240-004446b9
 */

int __cdecl FUN_00444240(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float local_50;
  int local_48;
  int local_40;
  
  local_40 = -1;
  local_50 = 3.4e+38;
  FUN_00461040(s_Object____d__Side____d__0049466c);
  if (((param_2 != 1) && (param_2 != 0)) && (param_2 != -1)) {
    FUN_004611f0(s__s__d___Illegal_side__d__00494650);
  }
  iVar10 = *(int *)(param_1 * 0xb0 + 0x18 + DAT_004de6c8);
  iVar9 = DAT_005054c0 + *(int *)(param_1 * 0xb0 + DAT_004de6c8 + 8) * 0xa9;
  fVar2 = *(float *)(iVar9 + 0x50);
  fVar3 = *(float *)(iVar9 + 0x54);
  fVar4 = *(float *)(iVar9 + 0x58);
  FUN_00461040(s_Chunk____d__Position_____f__f__f_0049462c);
  if ((param_2 == 1) || (param_2 == -1)) {
    iVar9 = iVar10 * 0x184;
    FUN_00461040(s__d_waypoints_on_the_RIGHT__00494610);
    iVar11 = 0;
    if (0 < *(int *)(DAT_004e03c8 + 0xe8 + iVar9)) {
      local_48 = iVar9 + 0x154;
      do {
        FUN_00461040(s_Checking_index__d__004945fc);
        iVar5 = *(int *)(DAT_004e03c8 + local_48);
        FUN_00461040(s_Waypoint__d_found__004945e8);
        pfVar1 = (float *)(iVar5 * 0x50 + 8 + DAT_004e0410);
        fVar6 = *pfVar1;
        fVar7 = pfVar1[1];
        fVar8 = pfVar1[2];
        FUN_00461040(s_WP_Position_____f__f__f___004945cc);
        fVar6 = fVar6 - fVar2;
        fVar7 = fVar7 - fVar3;
        fVar8 = fVar8 - fVar4;
        FUN_00461040(s_Difference_____f__f__f___004945b0);
        fVar6 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
        FUN_00461040(s_Distance____f__004945a0);
        FUN_00461040(s_Closest____f__00494590);
        if (fVar6 < local_50) {
          FUN_00461040(s_Setting_closest_wp_index_to__d__a_00494558);
          local_50 = fVar6;
          local_40 = iVar5;
        }
        iVar11 = iVar11 + 1;
        local_48 = local_48 + 4;
      } while (iVar11 < *(int *)(DAT_004e03c8 + 0xe8 + iVar9));
    }
  }
  if ((param_2 == 0) || (param_2 == -1)) {
    iVar10 = iVar10 * 0x184;
    FUN_00461040(s__d_waypoints_on_the_LEFT__0049453c);
    iVar9 = 0;
    if (0 < *(int *)(DAT_004e03c8 + 0xe4 + iVar10)) {
      local_48 = iVar10 + 0x124;
      do {
        FUN_00461040(s_Checking_index__d__004945fc);
        iVar11 = *(int *)(DAT_004e03c8 + local_48);
        FUN_00461040(s_Waypoint__d_found__004945e8);
        pfVar1 = (float *)(iVar11 * 0x50 + 8 + DAT_004e0410);
        fVar6 = *pfVar1;
        fVar7 = pfVar1[1];
        fVar8 = pfVar1[2];
        FUN_00461040(s_WP_Position_____f__f__f___004945cc);
        fVar6 = fVar6 - fVar2;
        fVar7 = fVar7 - fVar3;
        fVar8 = fVar8 - fVar4;
        FUN_00461040(s_Difference_____f__f__f___004945b0);
        fVar6 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
        FUN_00461040(s_Distance____f__004945a0);
        FUN_00461040(s_Closest____f__00494590);
        if (fVar6 < local_50) {
          FUN_00461040(s_Setting_closest_wp_index_to__d__a_00494558);
          local_50 = fVar6;
          local_40 = iVar11;
        }
        local_48 = local_48 + 4;
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(DAT_004e03c8 + 0xe4 + iVar10));
    }
  }
  FUN_00461040(s_Return_WP_index__d__00494524);
  return local_40;
}


