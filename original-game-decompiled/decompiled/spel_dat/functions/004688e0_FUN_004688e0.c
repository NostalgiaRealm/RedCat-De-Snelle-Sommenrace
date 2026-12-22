
/* ==== FUN_004688e0 @ 004688e0 ==== 
 * signature: int __cdecl FUN_004688e0(int param_1, int param_2)
 * body: 004688e0-00468d3b
 */

int __cdecl FUN_004688e0(int param_1,int param_2)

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
  float fStack_48;
  int iStack_40;
  int iStack_38;
  
  FUN_00483530((byte *)s_Object____d__Side____d__004c13ac);
  if (((param_2 != 1) && (param_2 != 0)) && (param_2 != -1)) {
    FUN_00483730((byte *)s__s__d___Illegal_side__d__004c1390);
  }
  iVar11 = *(int *)(DAT_00509728 + 0x1c + param_1 * 0xc4);
  iVar10 = *(int *)(DAT_00509728 + param_1 * 0xc4 + 0xc);
  iVar9 = DAT_005304e8 + iVar10 + 0x50 + iVar10 * 0xa8;
  fVar2 = *(float *)(DAT_005304e8 + iVar10 + 0x50 + iVar10 * 0xa8);
  fVar3 = *(float *)(iVar9 + 4);
  fVar4 = *(float *)(iVar9 + 8);
  FUN_00483530((byte *)s_Chunk____d__Position_____f__f__f_004c136c);
  if ((param_2 == 1) || (param_2 == -1)) {
    iVar10 = iVar11 * 0x984;
    FUN_00483530((byte *)s__d_waypoints_on_the_RIGHT__004c1350);
    iVar9 = 0;
    if (0 < *(int *)(iVar10 + 0xe8 + DAT_0050b428)) {
      iStack_40 = iVar10 + 0x154;
      do {
        FUN_00483530((byte *)s_Checking_index__d__004c133c);
        iVar5 = *(int *)(iStack_40 + DAT_0050b428);
        FUN_00483530((byte *)s_Waypoint__d_found__004c1328);
        pfVar1 = (float *)(iVar5 * 0x50 + 8 + DAT_0050b3e0);
        fVar6 = *pfVar1;
        fVar7 = pfVar1[1];
        fVar8 = pfVar1[2];
        FUN_00483530((byte *)s_WP_Position_____f__f__f___004c130c);
        fVar6 = fVar6 - fVar2;
        fVar7 = fVar7 - fVar3;
        fVar8 = fVar8 - fVar4;
        FUN_00483530((byte *)s_Difference_____f__f__f___004c12f0);
        fVar6 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8);
        FUN_00483530((byte *)s_Distance____f__004c12e0);
        FUN_00483530((byte *)s_Closest____f__004c12d0);
        if (fVar6 < fStack_48) {
          FUN_00483530((byte *)s_Setting_closest_wp_index_to__d__a_004c1298);
          fStack_48 = fVar6;
          iStack_38 = iVar5;
        }
        iStack_40 = iStack_40 + 4;
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(iVar10 + 0xe8 + DAT_0050b428));
    }
  }
  if ((param_2 == 0) || (param_2 == -1)) {
    iVar11 = iVar11 * 0x984;
    FUN_00483530((byte *)s__d_waypoints_on_the_LEFT__004c127c);
    iVar9 = 0;
    if (0 < *(int *)(iVar11 + 0xe4 + DAT_0050b428)) {
      iStack_40 = iVar11 + 0x124;
      do {
        FUN_00483530((byte *)s_Checking_index__d__004c133c);
        iVar10 = *(int *)(iStack_40 + DAT_0050b428);
        FUN_00483530((byte *)s_Waypoint__d_found__004c1328);
        pfVar1 = (float *)(iVar10 * 0x50 + 8 + DAT_0050b3e0);
        fVar6 = *pfVar1;
        fVar7 = pfVar1[1];
        fVar8 = pfVar1[2];
        FUN_00483530((byte *)s_WP_Position_____f__f__f___004c130c);
        fVar6 = fVar6 - fVar2;
        fVar7 = fVar7 - fVar3;
        fVar8 = fVar8 - fVar4;
        FUN_00483530((byte *)s_Difference_____f__f__f___004c12f0);
        fVar6 = SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
        FUN_00483530((byte *)s_Distance____f__004c12e0);
        FUN_00483530((byte *)s_Closest____f__004c12d0);
        if (fVar6 < fStack_48) {
          FUN_00483530((byte *)s_Setting_closest_wp_index_to__d__a_004c1298);
          fStack_48 = fVar6;
          iStack_38 = iVar10;
        }
        iVar9 = iVar9 + 1;
        iStack_40 = iStack_40 + 4;
      } while (iVar9 < *(int *)(iVar11 + 0xe4 + DAT_0050b428));
    }
  }
  FUN_00483530((byte *)s_Return_WP_index__d__004c1264);
  return iStack_38;
}


