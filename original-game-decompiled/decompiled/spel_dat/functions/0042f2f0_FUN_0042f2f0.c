
/* ==== FUN_0042f2f0 @ 0042f2f0 ==== 
 * signature: undefined __cdecl FUN_0042f2f0(int param_1, int param_2)
 * body: 0042f2f0-0042f71e
 */

void __cdecl FUN_0042f2f0(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  longlong lVar11;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_18 [5];
  
  local_18[0] = 0;
  local_18[1] = 1;
  local_18[2] = 5;
  local_18[3] = 4;
  FUN_00483530((byte *)s_Entering_handle_mesh_damage__d___004b3464);
  iVar10 = param_1 * 0xc4;
  if (*(int *)(iVar10 + 0xbc + DAT_00509728) == -1) {
    FUN_00483530((byte *)s_Object_has_no_damage_frames__ret_004b3488);
    return;
  }
  FUN_00483530((byte *)s_Checking_for_previous_update_in_c_004b34b4);
  if (*(int *)(iVar10 + 0xb8 + DAT_00509728) != DAT_005001d2) {
    FUN_00483530((byte *)s_Storing_current_frame_number__004b34e8);
    *(int *)(iVar10 + 0xb8 + DAT_00509728) = DAT_005001d2;
    FUN_00483530((byte *)s_Getting_original_mesh__004b3508);
    iVar4 = *(int *)(iVar10 + 0xbc + DAT_00509728);
    FUN_00483530((byte *)s_Finding_edges__004b3520);
    piVar6 = local_18;
    iVar8 = 4;
    do {
      pfVar1 = (float *)(iVar4 * 0xbc + *piVar6 * 0xc + 0x10 + DAT_00530790);
      fVar9 = *pfVar1;
      fVar2 = pfVar1[2];
      fVar3 = fVar9;
      if (0.0 < fVar9) {
        local_34 = fVar9;
        fVar3 = local_30;
      }
      local_30 = fVar3;
      if (0.0 < fVar2) {
        local_2c = fVar2;
        fVar2 = local_28;
      }
      local_28 = fVar2;
      piVar6 = piVar6 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    FUN_00483530((byte *)s_Edges__l_x_max____f__l_x_min_____004b3530);
    FUN_00483530((byte *)s_Other_stuff__004b3570);
    FUN_00483530((byte *)s_Collision_point__x____f__z____f__004b3580);
    fVar2 = *(float *)(param_2 + 0x10) * 10.0;
    uVar5 = (uint)(local_34 * 0.6 < fVar2);
    if (fVar2 < local_30 * 0.6) {
      uVar5 = 0xffffffff;
    }
    fVar2 = *(float *)(param_2 + 0x18) * 10.0;
    uVar7 = (uint)(local_2c * 0.6 < fVar2);
    if (fVar2 < local_28 * 0.6) {
      uVar7 = 0xffffffff;
    }
    FUN_00483530((byte *)s_l_width_zone____d__l_height_zone_004b35a4);
    FUN_0042ff20();
    FUN_00483530((byte *)s_Determining_area__004b35dc);
    FUN_00483530((byte *)s_l_zone____d__004b35f0);
    switch(uVar7 + uVar5 * 10) {
    case 0:
      FUN_00483530((byte *)s_l_zone____d__004b3640);
      FUN_00483730((byte *)s__s__d___Impossible_collision___C_004b3650);
      break;
    case 1:
      FUN_00483530((byte *)s_l_zone____d__004b36b0);
      fVar9 = 0.0;
      break;
    case 9:
      FUN_00483530((byte *)s_l_zone____d__004b36c0);
      fVar9 = 4.2039e-45;
      break;
    case 10:
      FUN_00483530((byte *)s_l_zone____d__004b36d0);
      fVar9 = 2.8026e-45;
      break;
    case 0xb:
      FUN_00483530((byte *)s_l_zone____d__004b36e0);
      fVar9 = 1.4013e-45;
      break;
    case 0xfffffff5:
      FUN_00483530((byte *)s_l_zone____d__004b3600);
      fVar9 = 7.00649e-45;
      break;
    case 0xfffffff6:
      FUN_00483530((byte *)s_l_zone____d__004b3610);
      fVar9 = 8.40779e-45;
      break;
    case 0xfffffff7:
      FUN_00483530((byte *)s_l_zone____d__004b3620);
      fVar9 = 9.80909e-45;
      break;
    default:
      FUN_00483530((byte *)s_l_zone____d__004b36f0);
      FUN_00483730((byte *)s__s__d___Something_went_really_wr_004b3730);
      break;
    case 0xffffffff:
      FUN_00483530((byte *)s_l_zone____d__004b3630);
      fVar9 = 5.60519e-45;
    }
    FUN_00483530((byte *)s_Applying_regional_damage_to_obje_004b3768);
    if (param_1 == DAT_005005b0) {
      FUN_00465be0(iVar10 + DAT_00509728);
      lVar11 = __ftol();
      FUN_00465c00((void *)(iVar10 + DAT_00509728),fVar9,(int)lVar11);
      (&DAT_00500620)[(int)fVar9] = (int)lVar11;
      return;
    }
    iVar4 = 0;
    piVar6 = &DAT_004a9264;
    do {
      if (*piVar6 == param_1) break;
      piVar6 = (int *)((int)piVar6 + 0x72);
      iVar4 = iVar4 + 1;
    } while ((int)piVar6 < 0x4a93ba);
    if (iVar4 != 3) {
      FUN_00465be0(iVar10 + DAT_00509728);
      lVar11 = __ftol();
      FUN_00465c00((void *)(DAT_00509728 + iVar10),fVar9,(int)lVar11);
      *(int *)((int)&DAT_004a9290 + iVar4 * 0x72 + (int)fVar9 * 4) = (int)lVar11;
    }
  }
  return;
}


