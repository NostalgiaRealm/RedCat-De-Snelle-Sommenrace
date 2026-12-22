
/* ==== FUN_00403be0 @ 00403be0 ==== 
 * signature: undefined __cdecl FUN_00403be0(float param_1, undefined4 param_2, uint param_3)
 * body: 00403be0-004044d0
 */

void __cdecl FUN_00403be0(float param_1,undefined4 param_2,uint param_3)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  float10 fVar14;
  char *pcVar15;
  uint local_70;
  int local_68;
  int *local_64;
  undefined4 local_58;
  undefined *local_54;
  uint local_50;
  undefined4 local_4c;
  int local_48;
  undefined *local_44;
  char local_40 [25];
  char local_27 [27];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00481798;
  local_c = ExceptionList;
  local_48 = 0;
  ExceptionList = &local_c;
  _strncpy(local_40,s_l_lane_status_00487e34,0x19);
  _strncpy(local_27,s_t_lane_info_00487e28,0x19);
  FUN_00405f70(&local_54);
  local_4 = 0;
  FUN_004659d0(s_START___>_CHANGE_LANE_p_object___00487e44);
  iVar7 = (int)param_1 * 0xb0;
  iVar5 = *(int *)(iVar7 + 0x28 + DAT_004e6030);
  iVar4 = *(int *)(iVar7 + 0x18 + DAT_004e6030);
  iVar2 = *(int *)(iVar7 + DAT_004e6030 + 0x20);
  iVar7 = *(int *)(iVar7 + DAT_004e6030 + 0xc);
  FUN_004659d0(s_>>__>_l_ai____d__l_chunk____d__l_00487e84);
  FUN_004659d0(s_Determine_side__00487ec0);
  if (iVar5 == 0) {
    uVar9 = *(uint *)(DAT_004e7d30 + 0xe4 + iVar4 * 0x984);
    iVar5 = DAT_004e7d30 + iVar4 * 0x984;
    local_68 = *(int *)(DAT_004e7d30 + 0xe8 + iVar4 * 0x984);
    local_64 = (int *)(iVar5 + 0x124);
    piVar3 = (int *)(iVar5 + 0x154);
  }
  else {
    uVar9 = *(uint *)(DAT_004e7d30 + 0xe8 + iVar4 * 0x984);
    iVar5 = DAT_004e7d30 + iVar4 * 0x984;
    local_68 = *(int *)(DAT_004e7d30 + 0xe4 + iVar4 * 0x984);
    local_64 = (int *)(iVar5 + 0x154);
    piVar3 = (int *)(iVar5 + 0x124);
  }
  FUN_004659d0(s_Lane_count____d__00487ed4);
  if (local_48 != 0) {
    FUN_00405ff0(&local_54);
  }
  if ((int)uVar9 < 0) {
    FUN_00465b80(s__s__d____T_ARRAY_construction__i_00487cb8);
  }
  local_54 = (undefined *)FUN_004718b0(uVar9 << 5);
  local_4c = 0;
  local_50 = uVar9;
  local_44 = (undefined *)FUN_004718b0(uVar9);
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  local_48 = 1;
  iVar5 = 0;
  if (0 < (int)uVar9) {
    do {
      iVar4 = iVar5 + 1;
      local_44[iVar5] = 1;
      iVar5 = iVar4;
    } while (iVar4 < (int)uVar9);
    if (0 < (int)uVar9) {
      iVar5 = 0;
      uVar8 = uVar9;
      do {
        puVar12 = (undefined4 *)(local_54 + iVar5);
        iVar5 = iVar5 + 0x20;
        uVar8 = uVar8 - 1;
        puVar10 = &DAT_00487e08;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
      } while (uVar8 != 0);
    }
  }
  FUN_004659d0(s_Checking_current_waypoint_lane__00487ee8);
  uVar11 = 0;
  piVar13 = local_64;
  uVar8 = local_70;
  if (0 < (int)uVar9) {
    do {
      FUN_004659d0(s_l_ch_waypoints__d_____d__00487f0c);
      uVar8 = uVar11;
      if (iVar2 == *piVar13) break;
      uVar11 = uVar11 + 1;
      piVar13 = piVar13 + 1;
      uVar8 = local_70;
    } while ((int)uVar11 < (int)uVar9);
  }
  local_70 = uVar8;
  if ((int)uVar9 < (int)param_3) {
    FUN_004659d0(s_Clamping_p_lanes_allowed_00487f28);
    param_3 = uVar9;
  }
  if ((uVar11 == uVar9) || ((int)uVar9 < (int)param_3)) {
    if (iVar2 == 0) {
      FUN_00448880((int)param_1,-1);
    }
    else {
      FUN_004659b0(0,1);
      FUN_004659d0(s_change_lane____>_l_index____d__l_00487f44);
      FUN_004659d0(s_change_lane____>_p_object____d__l_00487f8c);
      FUN_004659d0(s_change_lane____>_Scanning_other_s_00487fd4);
      uVar11 = 0;
      uVar8 = local_70;
      if (0 < local_68) {
        do {
          FUN_004659d0(s_l_ch_waypoints__d_____d__00487ffc);
          uVar8 = uVar11;
          if (iVar2 == *piVar3) break;
          uVar11 = uVar11 + 1;
          piVar3 = piVar3 + 1;
          uVar8 = local_70;
        } while ((int)uVar11 < local_68);
      }
      local_70 = uVar8;
      FUN_004659d0(s_l_lane____d__l_index____d__l_DEB_00488018);
      FUN_00465b80(s__s__d___Waypoint_not_found_in_cu_0048807c);
    }
  }
  if (param_3 == 0xffffffff) {
    param_3 = uVar9;
  }
  uVar8 = uVar9;
  if ((int)local_70 < (int)param_3) {
    uVar8 = param_3;
  }
  FUN_004659d0(s_Scanning_lanes__004880ac);
  uVar11 = 0;
  if (0 < (int)uVar9) {
    iVar5 = 0;
    do {
      FUN_004659d0(s_LANE__d__004880c0);
      FUN_00404500((int *)(local_54 + iVar5),*local_64,*(int *)(DAT_004a87c0 + iVar7 * 0x6c + 0x10),
                   param_1,(uint)(local_70 == uVar11));
      uVar11 = uVar11 + 1;
      local_64 = local_64 + 1;
      iVar5 = iVar5 + 0x20;
    } while ((int)uVar11 < (int)uVar9);
  }
  FUN_004659d0(s_Analyzig_lanes__004880cc);
  iVar5 = 0;
  if (0 < (int)uVar9) {
    iVar4 = 0;
    do {
      FUN_00404d50((int *)(local_54 + iVar4),(int)param_1,&local_58);
      FUN_004659d0(s_l_index____d__l_lane_status_m_de_004880e0);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x20;
    } while (iVar5 < (int)uVar9);
  }
  FUN_004659d0(s_l_lane_count____d__00488204);
  FUN_004659d0(s_l_lanes_to_scan____d__00488218);
  fVar6 = param_1;
  switch(param_2) {
  case 0:
    FUN_004659d0(s_Traffic_driver__00488230);
    fVar6 = (float)FUN_00404fb0((int)param_1,uVar8,(int *)&local_54,local_70,
                                (uint)((int)param_3 <= (int)local_70));
    FUN_004659d0(s_l_chosen_lane____d__00488244);
    break;
  case 1:
    FUN_004659d0(s_Racer_driver__0048825c);
    fVar6 = (float)FUN_00405540((int)param_1,uVar8,(int *)&local_54,local_70);
    FUN_004659d0(s_l_chosen_lane____d__0048826c);
    break;
  case 2:
    FUN_004659d0(s_Cop_driver__00488284);
    fVar6 = (float)FUN_00405850((int)param_1,uVar8,(int *)&local_54);
    FUN_004659d0(s_l_chosen_lane____d__00488294);
    break;
  case 3:
    FUN_004659d0(s_Adac_driver__004882ac);
    fVar6 = (float)FUN_00405a60((int)param_1,uVar8,(int *)&local_54);
    FUN_004659d0(s_l_chosen_lane____d__004882bc);
    break;
  case 4:
    FUN_004659d0(s_Dead_driver__004882d4);
    FUN_004659d0(s_l_chosen_lane____d__004882e4);
    fVar6 = (float)(uVar8 - 1);
    break;
  case 5:
    FUN_004659d0(s_Racer_coming_up_on_a_refuelling_p_004882fc);
    fVar6 = (float)(uVar8 - 1);
    break;
  case 6:
    FUN_004659d0(s_Racer_at_refuelling_point__00488324);
    fVar6 = (float)FUN_00405540((int)param_1,uVar8,(int *)&local_54,local_70);
    break;
  case 7:
    FUN_004659d0(s_Racer_refuelling__00488340);
    break;
  default:
    FUN_00465b80(s_Illegal_driver_type__00488354);
  }
  iVar5 = iVar7 * 0x6c;
  FUN_004659d0(s_ai_chosen_lane_l_ai_____d__l_cho_0048836c);
  if (fVar6 == *(float *)(DAT_004a87c0 + 0x14 + iVar5)) goto LAB_00404367;
  FUN_004659d0(s_Lane_changed__Switching____0048839c);
  if ((int)fVar6 < *(int *)(DAT_004a87c0 + 0x14 + iVar5)) {
    FUN_004659d0(s_LEFT_004883b8);
    if (DAT_004dcf5c == 0) {
      iVar4 = FUN_00407ab0(iVar7);
      if (iVar4 == 1) {
        pcVar15 = s_SWITCH_SUCCESSFUL__004883c0;
LAB_00404282:
        FUN_004659d0(pcVar15);
        piVar3 = (int *)(DAT_004a87c0 + 0x14 + iVar5);
        *piVar3 = *piVar3 + -1;
      }
    }
    else {
      iVar4 = FUN_00407ab0(iVar7);
      if (iVar4 == 1) {
        pcVar15 = s_SWITCH_SUCCESSFUL__004883d4;
        goto LAB_00404282;
      }
    }
  }
  if (*(int *)(DAT_004a87c0 + 0x14 + iVar5) < (int)fVar6) {
    FUN_004659d0(s_RIGHT_004883e8);
    if (DAT_004dcf5c == 0) {
      iVar4 = FUN_00407a30(iVar7);
      if (iVar4 == 1) {
        pcVar15 = s_SWITCH_SUCCESSFUL__004883f0;
LAB_004042dc:
        FUN_004659d0(pcVar15);
        piVar3 = (int *)(DAT_004a87c0 + 0x14 + iVar5);
        *piVar3 = *piVar3 + 1;
      }
    }
    else {
      iVar4 = FUN_00407a30(iVar7);
      if (iVar4 == 1) {
        pcVar15 = s_SWITCH_SUCCESSFUL__00488404;
        goto LAB_004042dc;
      }
    }
  }
  FUN_004659d0(s_ai_chosen_lane_l_ai_____d__00488418);
  if (*(int *)(DAT_004a87c0 + 0x14 + iVar5) < 0) {
    *(undefined4 *)(DAT_004a87c0 + 0x14 + iVar5) = 0;
    FUN_004659d0(s_Clamping_to_zero__ai_chosen_lane_00488434);
  }
  FUN_004659d0(s_l_lane_count___1____d__00488464);
  if ((int)(uVar9 - 1) < *(int *)(DAT_004a87c0 + 0x14 + iVar5)) {
    *(uint *)(DAT_004a87c0 + 0x14 + iVar5) = uVar9 - 1;
    FUN_004659d0(s_Clamping_to_high_value_ai_chosen_0048847c);
  }
LAB_00404367:
  FUN_004659d0(s_Adjusting_speed__004884b0);
  FUN_004659d0(s_lane____d__ai_chosen_lane_l_ai____004884c4);
  if (*(uint *)(DAT_004a87c0 + 0x14 + iVar5) == local_70) {
    FUN_004659d0(s_Calling__p_object____d_ai_chosen_004884ec);
    pfVar1 = (float *)(DAT_004a87c0 + 0x1c + iVar5);
    fVar14 = FUN_00405c30((int)param_1,
                          (int)(local_54 + *(int *)(DAT_004a87c0 + 0x14 + iVar5) * 0x20),*pfVar1);
    *pfVar1 = (float)fVar14;
  }
  else {
    FUN_004659d0(s_Calling__p_object____d_ai_chosen_00488524);
    iVar4 = DAT_004a87c0 + iVar5;
    fVar14 = FUN_00405f30((int)param_1,(int)(local_54 + *(int *)(iVar4 + 0x14) * 0x20),
                          (int)(local_54 + local_70 * 0x20),*(float *)(DAT_004a87c0 + 0x1c + iVar5))
    ;
    *(float *)(iVar4 + 0x1c) = (float)fVar14;
  }
  FUN_004659d0(s_ai_chosen_speed____f__0048855c);
  FUN_004659d0(s_FINISCH__>_CHANGE_LANE___00488574);
  local_4 = 0xffffffff;
  if (local_48 == 1) {
    FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
    FUN_004717a0(local_54);
  }
  if (local_48 != 0) {
    FUN_004717a0(local_44);
    local_48 = 0;
  }
  FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  ExceptionList = local_c;
  return;
}


