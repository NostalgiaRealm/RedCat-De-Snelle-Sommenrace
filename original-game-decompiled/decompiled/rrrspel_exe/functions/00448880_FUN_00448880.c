
/* ==== FUN_00448880 @ 00448880 ==== 
 * signature: int __cdecl FUN_00448880(int param_1, int param_2)
 * body: 00448880-00448cfe
 */

int __cdecl FUN_00448880(int param_1,int param_2)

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
  FUN_004659d0(s_Object____d__Side____d__0049bbbc);
  if (((param_2 != 1) && (param_2 != 0)) && (param_2 != -1)) {
    FUN_00465b80(s__s__d___Illegal_side__d__0049bba0);
  }
  iVar10 = *(int *)(param_1 * 0xb0 + 0x18 + DAT_004e6030);
  iVar9 = DAT_0050ce28 + *(int *)(param_1 * 0xb0 + DAT_004e6030 + 8) * 0xa9;
  fVar2 = *(float *)(iVar9 + 0x50);
  fVar3 = *(float *)(iVar9 + 0x54);
  fVar4 = *(float *)(iVar9 + 0x58);
  FUN_004659d0(s_Chunk____d__Position_____f__f__f_0049bb7c);
  if ((param_2 == 1) || (param_2 == -1)) {
    iVar9 = iVar10 * 0x984;
    FUN_004659d0(s__d_waypoints_on_the_RIGHT__0049bb60);
    iVar11 = 0;
    if (0 < *(int *)(DAT_004e7d30 + 0xe8 + iVar9)) {
      local_48 = iVar9 + 0x154;
      do {
        FUN_004659d0(s_Checking_index__d__0049bb4c);
        iVar5 = *(int *)(DAT_004e7d30 + local_48);
        FUN_004659d0(s_Waypoint__d_found__0049bb38);
        pfVar1 = (float *)(iVar5 * 0x50 + 8 + DAT_004e7d78);
        fVar6 = *pfVar1;
        fVar7 = pfVar1[1];
        fVar8 = pfVar1[2];
        FUN_004659d0(s_WP_Position_____f__f__f___0049bb1c);
        fVar6 = fVar6 - fVar2;
        fVar7 = fVar7 - fVar3;
        fVar8 = fVar8 - fVar4;
        FUN_004659d0(s_Difference_____f__f__f___0049bb00);
        fVar6 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
        FUN_004659d0(s_Distance____f__0049baf0);
        FUN_004659d0(s_Closest____f__0049bae0);
        if (fVar6 < local_50) {
          FUN_004659d0(s_Setting_closest_wp_index_to__d__a_0049baa8);
          local_50 = fVar6;
          local_40 = iVar5;
        }
        local_48 = local_48 + 4;
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(DAT_004e7d30 + 0xe8 + iVar9));
    }
  }
  if ((param_2 == 0) || (param_2 == -1)) {
    iVar10 = iVar10 * 0x984;
    FUN_004659d0(s__d_waypoints_on_the_LEFT__0049ba8c);
    iVar9 = 0;
    if (0 < *(int *)(DAT_004e7d30 + 0xe4 + iVar10)) {
      local_48 = iVar10 + 0x124;
      do {
        FUN_004659d0(s_Checking_index__d__0049bb4c);
        iVar11 = *(int *)(DAT_004e7d30 + local_48);
        FUN_004659d0(s_Waypoint__d_found__0049bb38);
        pfVar1 = (float *)(iVar11 * 0x50 + 8 + DAT_004e7d78);
        fVar6 = *pfVar1;
        fVar7 = pfVar1[1];
        fVar8 = pfVar1[2];
        FUN_004659d0(s_WP_Position_____f__f__f___0049bb1c);
        fVar6 = fVar6 - fVar2;
        fVar7 = fVar7 - fVar3;
        fVar8 = fVar8 - fVar4;
        FUN_004659d0(s_Difference_____f__f__f___0049bb00);
        fVar6 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
        FUN_004659d0(s_Distance____f__0049baf0);
        FUN_004659d0(s_Closest____f__0049bae0);
        if (fVar6 < local_50) {
          FUN_004659d0(s_Setting_closest_wp_index_to__d__a_0049baa8);
          local_50 = fVar6;
          local_40 = iVar11;
        }
        iVar9 = iVar9 + 1;
        local_48 = local_48 + 4;
      } while (iVar9 < *(int *)(DAT_004e7d30 + 0xe4 + iVar10));
    }
  }
  FUN_004659d0(s_Return_WP_index__d__0049ba74);
  return local_40;
}


