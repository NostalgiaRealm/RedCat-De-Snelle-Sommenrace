
/* ==== FUN_00411170 @ 00411170 ==== 
 * signature: int __cdecl FUN_00411170(int param_1, int param_2, int param_3, int param_4)
 * body: 00411170-00411623
 */

int __cdecl FUN_00411170(int param_1,int param_2,int param_3,int param_4)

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
  uint uVar10;
  int iVar11;
  float fStack_50;
  int iStack_44;
  uint local_40;
  int iStack_3c;
  int iStack_38;
  
  if (((param_2 != 1) && (param_2 != 0)) && (param_2 != -1)) {
    FUN_00483730((byte *)s__s__d___Illegal_side__d__004a7f20);
  }
  iVar9 = param_1 * 0x50 + 8 + DAT_0050b3e0;
  fVar2 = *(float *)(param_1 * 0x50 + 8 + DAT_0050b3e0);
  fVar3 = *(float *)(iVar9 + 4);
  fVar4 = *(float *)(iVar9 + 8);
  FUN_00483530((byte *)s_Chunk____d__Position_____f__f__f_004a7f3c);
  if ((param_2 == 1) || (param_2 == -1)) {
    iVar9 = param_3 * 0x984;
    FUN_00483530((byte *)s__d_waypoints_on_the_RIGHT__004a7f60);
    if (-param_4 < param_4) {
      local_40 = -param_4 + param_3;
      iStack_38 = param_4 * 2;
      do {
        FUN_00468310(local_40);
        iVar11 = 0;
        if (0 < *(int *)(iVar9 + 0xe8 + DAT_0050b428)) {
          iStack_44 = iVar9 + 0x154;
          do {
            FUN_00483530((byte *)s_Checking_index__d__004a7f7c);
            iVar5 = *(int *)(iStack_44 + DAT_0050b428);
            FUN_00483530((byte *)s_Waypoint__d_found__004a7f90);
            pfVar1 = (float *)(iVar5 * 0x50 + 8 + DAT_0050b3e0);
            fVar6 = *pfVar1;
            fVar7 = pfVar1[1];
            fVar8 = pfVar1[2];
            FUN_00483530((byte *)s_WP_Position_____f__f__f___004a7fa4);
            fVar6 = fVar6 - fVar2;
            fVar7 = fVar7 - fVar3;
            fVar8 = fVar8 - fVar4;
            FUN_00483530((byte *)s_Difference_____f__f__f___004a7fc0);
            fVar6 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8);
            FUN_00483530((byte *)s_Distance____f__004a7fdc);
            FUN_00483530((byte *)s_Closest____f__004a7fec);
            if (fVar6 < fStack_50) {
              FUN_00483530((byte *)s_Setting_closest_wp_index_to__d__a_004a7ffc);
              fStack_50 = fVar6;
              iStack_3c = iVar5;
            }
            iStack_44 = iStack_44 + 4;
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(iVar9 + 0xe8 + DAT_0050b428));
        }
        local_40 = local_40 + 1;
        iStack_38 = iStack_38 + -1;
      } while (iStack_38 != 0);
    }
  }
  if ((param_2 == 0) || (param_2 == -1)) {
    iVar9 = param_3 * 0x984;
    FUN_00483530((byte *)s__d_waypoints_on_the_LEFT__004a8034);
    if (-param_4 < param_4) {
      uVar10 = param_3 + -param_4;
      iStack_44 = param_4 * 2;
      do {
        FUN_00468310(uVar10);
        iVar11 = 0;
        if (0 < *(int *)(iVar9 + 0xe4 + DAT_0050b428)) {
          local_40 = iVar9 + 0x124;
          do {
            FUN_00483530((byte *)s_Checking_index__d__004a8050);
            iVar5 = *(int *)(local_40 + DAT_0050b428);
            FUN_00483530((byte *)s_Waypoint__d_found__004a8064);
            pfVar1 = (float *)(iVar5 * 0x50 + 8 + DAT_0050b3e0);
            fVar6 = *pfVar1;
            fVar7 = pfVar1[1];
            fVar8 = pfVar1[2];
            FUN_00483530((byte *)s_WP_Position_____f__f__f___004a8078);
            fVar6 = fVar6 - fVar2;
            fVar7 = fVar7 - fVar3;
            fVar8 = fVar8 - fVar4;
            FUN_00483530((byte *)s_Difference_____f__f__f___004a8094);
            fVar6 = SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
            FUN_00483530((byte *)s_Distance____f__004a80b0);
            FUN_00483530((byte *)s_Closest____f__004a80c0);
            if (fVar6 < fStack_50) {
              FUN_00483530((byte *)s_Setting_closest_wp_index_to__d__a_004a80d0);
              fStack_50 = fVar6;
              iStack_3c = iVar5;
            }
            iVar11 = iVar11 + 1;
            local_40 = local_40 + 4;
          } while (iVar11 < *(int *)(iVar9 + 0xe4 + DAT_0050b428));
        }
        uVar10 = uVar10 + 1;
        iStack_44 = iStack_44 + -1;
      } while (iStack_44 != 0);
    }
  }
  FUN_00483530((byte *)s_Return_WP_index__d__004a8108);
  return iStack_3c;
}


