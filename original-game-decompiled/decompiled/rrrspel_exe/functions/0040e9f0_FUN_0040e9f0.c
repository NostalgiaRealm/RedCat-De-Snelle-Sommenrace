
/* ==== FUN_0040e9f0 @ 0040e9f0 ==== 
 * signature: int __cdecl FUN_0040e9f0(int param_1, int param_2, int param_3, int param_4)
 * body: 0040e9f0-0040eec7
 */

int __cdecl FUN_0040e9f0(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float local_54;
  int local_48;
  uint local_44;
  int local_40;
  int local_3c;
  
  local_40 = -1;
  local_54 = 3.4e+38;
  if (((param_2 != 1) && (param_2 != 0)) && (param_2 != -1)) {
    FUN_00465b80(s__s__d___Illegal_side__d__0048a144);
  }
  iVar10 = param_1 * 0x50 + 8 + DAT_004e7d78;
  fVar2 = *(float *)(param_1 * 0x50 + 8 + DAT_004e7d78);
  fVar3 = *(float *)(iVar10 + 4);
  fVar4 = *(float *)(iVar10 + 8);
  FUN_004659d0(s_Chunk____d__Position_____f__f__f_0048a160);
  if ((param_2 == 1) || (param_2 == -1)) {
    iVar10 = param_3 * 0x984;
    FUN_004659d0(s__d_waypoints_on_the_RIGHT__0048a184);
    if (-param_4 < param_4) {
      local_44 = -param_4 + param_3;
      local_3c = param_4 * 2;
      do {
        FUN_004468d0(local_44);
        iVar11 = 0;
        if (0 < *(int *)(DAT_004e7d30 + 0xe8 + iVar10)) {
          local_48 = iVar10 + 0x154;
          do {
            FUN_004659d0(s_Checking_index__d__0048a1a0);
            iVar5 = *(int *)(DAT_004e7d30 + local_48);
            FUN_004659d0(s_Waypoint__d_found__0048a1b4);
            pfVar1 = (float *)(iVar5 * 0x50 + 8 + DAT_004e7d78);
            fVar6 = *pfVar1;
            fVar7 = pfVar1[1];
            fVar8 = pfVar1[2];
            FUN_004659d0(s_WP_Position_____f__f__f___0048a1c8);
            fVar6 = fVar6 - fVar2;
            fVar7 = fVar7 - fVar3;
            fVar8 = fVar8 - fVar4;
            FUN_004659d0(s_Difference_____f__f__f___0048a1e4);
            fVar6 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
            FUN_004659d0(s_Distance____f__0048a200);
            FUN_004659d0(s_Closest____f__0048a210);
            if (fVar6 < local_54) {
              FUN_004659d0(s_Setting_closest_wp_index_to__d__a_0048a220);
              local_54 = fVar6;
              local_40 = iVar5;
            }
            iVar11 = iVar11 + 1;
            local_48 = local_48 + 4;
          } while (iVar11 < *(int *)(DAT_004e7d30 + 0xe8 + iVar10));
        }
        local_44 = local_44 + 1;
        local_3c = local_3c + -1;
      } while (local_3c != 0);
    }
  }
  if ((param_2 == 0) || (param_2 == -1)) {
    iVar10 = param_3 * 0x984;
    FUN_004659d0(s__d_waypoints_on_the_LEFT__0048a258);
    if (-param_4 < param_4) {
      uVar9 = param_3 + -param_4;
      local_48 = param_4 * 2;
      do {
        FUN_004468d0(uVar9);
        iVar11 = 0;
        if (0 < *(int *)(DAT_004e7d30 + 0xe4 + iVar10)) {
          local_44 = iVar10 + 0x124;
          do {
            FUN_004659d0(s_Checking_index__d__0048a274);
            iVar5 = *(int *)(DAT_004e7d30 + local_44);
            FUN_004659d0(s_Waypoint__d_found__0048a288);
            pfVar1 = (float *)(iVar5 * 0x50 + 8 + DAT_004e7d78);
            fVar6 = *pfVar1;
            fVar7 = pfVar1[1];
            fVar8 = pfVar1[2];
            FUN_004659d0(s_WP_Position_____f__f__f___0048a29c);
            fVar6 = fVar6 - fVar2;
            fVar7 = fVar7 - fVar3;
            fVar8 = fVar8 - fVar4;
            FUN_004659d0(s_Difference_____f__f__f___0048a2b8);
            fVar6 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
            FUN_004659d0(s_Distance____f__0048a2d4);
            FUN_004659d0(s_Closest____f__0048a2e4);
            if (fVar6 < local_54) {
              FUN_004659d0(s_Setting_closest_wp_index_to__d__a_0048a2f4);
              local_54 = fVar6;
              local_40 = iVar5;
            }
            local_44 = local_44 + 4;
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(DAT_004e7d30 + 0xe4 + iVar10));
        }
        uVar9 = uVar9 + 1;
        local_48 = local_48 + -1;
      } while (local_48 != 0);
    }
  }
  FUN_004659d0(s_Return_WP_index__d__0048a32c);
  return local_40;
}


