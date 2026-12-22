
/* ==== FUN_0042cd50 @ 0042cd50 ==== 
 * signature: undefined __cdecl FUN_0042cd50(int param_1, float param_2)
 * body: 0042cd50-0042d236
 */

void __cdecl FUN_0042cd50(int param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_10 [4];
  
  iVar10 = 4;
  local_10[0] = 0;
  local_10[1] = 1;
  local_10[2] = 5;
  local_10[3] = 4;
  FUN_00461040(s_Entering_handle_mesh_damage__d___0048ddc8);
  iVar9 = param_1 * 0xb0;
  if (*(int *)(DAT_004de6c8 + 0xa8 + iVar9) == -1) {
    FUN_00461040(s_Object_has_no_damage_frames__ret_0048ddec);
    return;
  }
  FUN_00461040(s_Checking_for_previous_update_in_c_0048de18);
  if (*(int *)(DAT_004de6c8 + 0xa4 + iVar9) != DAT_004d5818) {
    FUN_00461040(s_Storing_current_frame_number__0048de4c);
    *(int *)(DAT_004de6c8 + 0xa4 + iVar9) = DAT_004d5818;
    FUN_00461040(s_Getting_original_mesh__0048de6c);
    iVar6 = *(int *)(DAT_004de6c8 + 0xa8 + iVar9);
    FUN_00461040(s_Finding_edges__0048de84);
    piVar4 = local_10;
    do {
      pfVar1 = (float *)(DAT_00505768 + *piVar4 * 0xc + 0x10 + iVar6 * 0xbc);
      fVar2 = *pfVar1;
      fVar3 = pfVar1[2];
      if (0.0 < fVar2) {
        local_2c = fVar2;
        fVar2 = local_28;
      }
      local_28 = fVar2;
      if (0.0 < fVar3) {
        local_24 = fVar3;
        fVar3 = local_20;
      }
      local_20 = fVar3;
      piVar4 = piVar4 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    FUN_00461040(s_Edges__l_x_max____f__l_x_min_____0048de94);
    FUN_00461040(s_Other_stuff__0048ded4);
    FUN_00461040(s_Collision_point__x____f__z____f__0048dee4);
    fVar2 = *(float *)((int)param_2 + 0x10) * 10.0;
    uVar5 = (uint)(local_2c * 0.6 < fVar2);
    if (fVar2 < local_28 * 0.6) {
      uVar5 = 0xffffffff;
    }
    fVar2 = *(float *)((int)param_2 + 0x18) * 10.0;
    uVar8 = (uint)(local_24 * 0.6 < fVar2);
    if (fVar2 < local_20 * 0.6) {
      uVar8 = 0xffffffff;
    }
    FUN_00461040(s_l_width_zone____d__l_height_zone_0048df08);
    iVar10 = FUN_0042da40();
    param_2 = (float)iVar10 * 0.01;
    FUN_00461040(s_Determining_area__0048df40);
    FUN_00461040(s_l_zone____d__0048df54);
    iVar10 = param_1;
    switch(uVar8 + uVar5 * 10) {
    case 0:
      FUN_00461040(s_l_zone____d__0048dfa4);
      FUN_004611f0(s__s__d___Impossible_collision___C_0048dfb4);
      break;
    case 1:
      FUN_00461040(s_l_zone____d__0048e014);
      param_2 = param_2 * 0.5;
      iVar10 = 0;
      break;
    case 9:
      FUN_00461040(s_l_zone____d__0048e024);
      param_2 = param_2 * 0.5;
      iVar10 = 3;
      break;
    case 10:
      FUN_00461040(s_l_zone____d__0048e034);
      param_2 = param_2 * 0.5;
      iVar10 = 2;
      break;
    case 0xb:
      FUN_00461040(s_l_zone____d__0048e044);
      param_2 = param_2 * 0.5;
      iVar10 = 1;
      break;
    case 0xfffffff5:
      FUN_00461040(s_l_zone____d__0048df64);
      param_2 = param_2 * 0.5;
      iVar10 = 5;
      break;
    case 0xfffffff6:
      FUN_00461040(s_l_zone____d__0048df74);
      param_2 = param_2 * 0.5;
      iVar10 = 6;
      break;
    case 0xfffffff7:
      FUN_00461040(s_l_zone____d__0048df84);
      param_2 = param_2 * 0.5;
      iVar10 = 7;
      break;
    default:
      FUN_00461040(s_l_zone____d__0048e054);
      FUN_004611f0(s__s__d___Something_went_really_wr_0048e094);
      break;
    case 0xffffffff:
      FUN_00461040(s_l_zone____d__0048df94);
      param_2 = param_2 * 0.5;
      iVar10 = 4;
    }
    FUN_00461040(s_Applying_regional_damage_to_obje_0048e0cc);
    if (param_1 == DAT_004d5be8) {
      iVar6 = DAT_004de6c8 + iVar9;
      (&DAT_004d5c34)[iVar10] = param_2 + (float)(&DAT_004d5c34)[iVar10];
      FUN_00440240(iVar6);
      lVar11 = __ftol();
      FUN_00440260((void *)(DAT_004de6c8 + iVar9),iVar10,(int)lVar11);
      (&DAT_004d5c54)[iVar10] = (int)lVar11;
      return;
    }
    iVar6 = 0;
    piVar4 = &DAT_00484b6c;
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 0x16;
      iVar6 = iVar6 + 1;
    } while ((int)piVar4 < 0x484c74);
    if (iVar6 != 3) {
      iVar7 = DAT_004de6c8 + iVar9;
      iVar6 = iVar10 + iVar6 * 0x16;
      (&DAT_00484b78)[iVar6] = param_2 + (float)(&DAT_00484b78)[iVar6];
      FUN_00440240(iVar7);
      lVar11 = __ftol();
      FUN_00440260((void *)(DAT_004de6c8 + iVar9),iVar10,(int)lVar11);
      (&DAT_00484b98)[iVar6] = (int)lVar11;
    }
  }
  return;
}


