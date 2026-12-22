
/* ==== FUN_0040e850 @ 0040e850 ==== 
 * signature: int __cdecl FUN_0040e850(int param_1, int param_2, int param_3, int param_4)
 * body: 0040e850-0040ed1f
 */

int __cdecl FUN_0040e850(int param_1,int param_2,int param_3,int param_4)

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
    FUN_004611f0(s__s__d___Illegal_side__d__004830b4);
  }
  iVar10 = param_1 * 0x50 + 8 + DAT_004e0410;
  fVar2 = *(float *)(param_1 * 0x50 + 8 + DAT_004e0410);
  fVar3 = *(float *)(iVar10 + 4);
  fVar4 = *(float *)(iVar10 + 8);
  FUN_00461040(s_Chunk____d__Position_____f__f__f_004830d0);
  if ((param_2 == 1) || (param_2 == -1)) {
    iVar10 = param_3 * 0x184;
    FUN_00461040(s__d_waypoints_on_the_RIGHT__004830f4);
    if (-param_4 < param_4) {
      local_44 = -param_4 + param_3;
      local_3c = param_4 * 2;
      do {
        FUN_00442c30(local_44);
        iVar11 = 0;
        if (0 < *(int *)(DAT_004e03c8 + 0xe8 + iVar10)) {
          local_48 = iVar10 + 0x154;
          do {
            FUN_00461040(s_Checking_index__d__00483110);
            iVar5 = *(int *)(DAT_004e03c8 + local_48);
            FUN_00461040(s_Waypoint__d_found__00483124);
            pfVar1 = (float *)(iVar5 * 0x50 + 8 + DAT_004e0410);
            fVar6 = *pfVar1;
            fVar7 = pfVar1[1];
            fVar8 = pfVar1[2];
            FUN_00461040(s_WP_Position_____f__f__f___00483138);
            fVar6 = fVar6 - fVar2;
            fVar7 = fVar7 - fVar3;
            fVar8 = fVar8 - fVar4;
            FUN_00461040(s_Difference_____f__f__f___00483154);
            fVar6 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
            FUN_00461040(s_Distance____f__00483170);
            FUN_00461040(s_Closest____f__00483180);
            if (fVar6 < local_54) {
              FUN_00461040(s_Setting_closest_wp_index_to__d__a_00483190);
              local_54 = fVar6;
              local_40 = iVar5;
            }
            local_48 = local_48 + 4;
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(DAT_004e03c8 + 0xe8 + iVar10));
        }
        local_44 = local_44 + 1;
        local_3c = local_3c + -1;
      } while (local_3c != 0);
    }
  }
  if ((param_2 == 0) || (param_2 == -1)) {
    iVar10 = param_3 * 0x184;
    FUN_00461040(s__d_waypoints_on_the_LEFT__004831c8);
    if (-param_4 < param_4) {
      uVar9 = param_3 + -param_4;
      local_48 = param_4 * 2;
      do {
        FUN_00442c30(uVar9);
        iVar11 = 0;
        if (0 < *(int *)(DAT_004e03c8 + 0xe4 + iVar10)) {
          local_44 = iVar10 + 0x124;
          do {
            FUN_00461040(s_Checking_index__d__004831e4);
            iVar5 = *(int *)(DAT_004e03c8 + local_44);
            FUN_00461040(s_Waypoint__d_found__004831f8);
            pfVar1 = (float *)(iVar5 * 0x50 + 8 + DAT_004e0410);
            fVar6 = *pfVar1;
            fVar7 = pfVar1[1];
            fVar8 = pfVar1[2];
            FUN_00461040(s_WP_Position_____f__f__f___0048320c);
            fVar6 = fVar6 - fVar2;
            fVar7 = fVar7 - fVar3;
            fVar8 = fVar8 - fVar4;
            FUN_00461040(s_Difference_____f__f__f___00483228);
            fVar6 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
            FUN_00461040(s_Distance____f__00483244);
            FUN_00461040(s_Closest____f__00483254);
            if (fVar6 < local_54) {
              FUN_00461040(s_Setting_closest_wp_index_to__d__a_00483264);
              local_54 = fVar6;
              local_40 = iVar5;
            }
            local_44 = local_44 + 4;
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(DAT_004e03c8 + 0xe4 + iVar10));
        }
        uVar9 = uVar9 + 1;
        local_48 = local_48 + -1;
      } while (local_48 != 0);
    }
  }
  FUN_00461040(s_Return_WP_index__d__0048329c);
  return local_40;
}


