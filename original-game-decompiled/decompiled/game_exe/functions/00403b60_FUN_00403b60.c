
/* ==== FUN_00403b60 @ 00403b60 ==== 
 * signature: undefined __cdecl FUN_00403b60(float param_1, undefined4 param_2, uint param_3)
 * body: 00403b60-0040444d
 */

void __cdecl FUN_00403b60(float param_1,undefined4 param_2,uint param_3)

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
  pcStack_8 = FUN_0047c378;
  local_c = ExceptionList;
  local_48 = 0;
  ExceptionList = &local_c;
  _strncpy(local_40,s_l_lane_status_00480da4,0x19);
  _strncpy(local_27,s_t_lane_info_00480d98,0x19);
  FUN_00405f40(&local_54);
  local_4 = 0;
  FUN_00461040(s_START___>_CHANGE_LANE_p_object___00480db4);
  iVar7 = (int)param_1 * 0xb0;
  iVar5 = *(int *)(iVar7 + 0x28 + DAT_004de6c8);
  iVar4 = *(int *)(iVar7 + 0x18 + DAT_004de6c8);
  iVar2 = *(int *)(iVar7 + DAT_004de6c8 + 0x20);
  iVar7 = *(int *)(iVar7 + DAT_004de6c8 + 0xc);
  FUN_00461040(s_>>__>_l_ai____d__l_chunk____d__l_00480df4);
  FUN_00461040(s_Determine_side__00480e30);
  if (iVar5 == 0) {
    uVar9 = *(uint *)(DAT_004e03c8 + 0xe4 + iVar4 * 0x184);
    iVar5 = DAT_004e03c8 + iVar4 * 0x184;
    local_68 = *(int *)(iVar5 + 0xe8);
    local_64 = (int *)(iVar5 + 0x124);
    piVar3 = (int *)(iVar5 + 0x154);
  }
  else {
    uVar9 = *(uint *)(DAT_004e03c8 + 0xe8 + iVar4 * 0x184);
    iVar5 = DAT_004e03c8 + iVar4 * 0x184;
    local_68 = *(int *)(iVar5 + 0xe4);
    local_64 = (int *)(iVar5 + 0x154);
    piVar3 = (int *)(iVar5 + 0x124);
  }
  FUN_00461040(s_Lane_count____d__00480e44);
  if (local_48 != 0) {
    FUN_00405ee0(&local_54);
  }
  if ((int)uVar9 < 0) {
    FUN_004611f0(s__s__d____T_ARRAY_construction__i_00480c28);
  }
  local_54 = (undefined *)FUN_0046cf20(uVar9 << 5);
  local_4c = 0;
  local_50 = uVar9;
  local_44 = (undefined *)FUN_0046cf20(uVar9);
  FUN_00461040(s_T_ARRAY___alloc___16_16s___16_16_00480bfc);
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
        puVar10 = &DAT_00480d78;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
      } while (uVar8 != 0);
    }
  }
  FUN_00461040(s_Checking_current_waypoint_lane__00480e58);
  uVar11 = 0;
  piVar13 = local_64;
  uVar8 = local_70;
  if (0 < (int)uVar9) {
    do {
      FUN_00461040(s_l_ch_waypoints__d_____d__00480e7c);
      uVar8 = uVar11;
      if (iVar2 == *piVar13) break;
      uVar11 = uVar11 + 1;
      piVar13 = piVar13 + 1;
      uVar8 = local_70;
    } while ((int)uVar11 < (int)uVar9);
  }
  local_70 = uVar8;
  if ((int)uVar9 < (int)param_3) {
    FUN_00461040(s_Clamping_p_lanes_allowed_00480e98);
    param_3 = uVar9;
  }
  if ((uVar11 == uVar9) || ((int)uVar9 < (int)param_3)) {
    if (iVar2 == 0) {
      FUN_00444240((int)param_1,-1);
    }
    else {
      FUN_00461020(0,1);
      FUN_00461040(s_change_lane____>_l_index____d__l_00480eb4);
      FUN_00461040(s_change_lane____>_p_object____d__l_00480efc);
      FUN_00461040(s_change_lane____>_Scanning_other_s_00480f44);
      uVar11 = 0;
      uVar8 = local_70;
      if (0 < local_68) {
        do {
          FUN_00461040(s_l_ch_waypoints__d_____d__00480f6c);
          uVar8 = uVar11;
          if (iVar2 == *piVar3) break;
          uVar11 = uVar11 + 1;
          piVar3 = piVar3 + 1;
          uVar8 = local_70;
        } while ((int)uVar11 < local_68);
      }
      local_70 = uVar8;
      FUN_00461040(s_l_lane____d__l_index____d__l_DEB_00480f88);
      FUN_004611f0(s__s__d___Waypoint_not_found_in_cu_00480fec);
    }
  }
  if (param_3 == 0xffffffff) {
    param_3 = uVar9;
  }
  uVar8 = uVar9;
  if ((int)local_70 < (int)param_3) {
    uVar8 = param_3;
  }
  FUN_00461040(s_Scanning_lanes__0048101c);
  uVar11 = 0;
  if (0 < (int)uVar9) {
    iVar5 = 0;
    do {
      FUN_00461040(s_LANE__d__00481030);
      FUN_00404470((int *)(local_54 + iVar5),*local_64,*(int *)(DAT_004a1080 + iVar7 * 0x6c + 0x10),
                   param_1,(uint)(local_70 == uVar11));
      uVar11 = uVar11 + 1;
      local_64 = local_64 + 1;
      iVar5 = iVar5 + 0x20;
    } while ((int)uVar11 < (int)uVar9);
  }
  FUN_00461040(s_Analyzig_lanes__0048103c);
  iVar5 = 0;
  if (0 < (int)uVar9) {
    iVar4 = 0;
    do {
      FUN_00404cc0((int *)(local_54 + iVar4),(int)param_1,&local_58);
      FUN_00461040(s_l_index____d__l_lane_status_m_de_00481050);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x20;
    } while (iVar5 < (int)uVar9);
  }
  FUN_00461040(s_l_lane_count____d__00481174);
  FUN_00461040(s_l_lanes_to_scan____d__00481188);
  fVar6 = param_1;
  switch(param_2) {
  case 0:
    FUN_00461040(s_Traffic_driver__004811a0);
    fVar6 = (float)FUN_00404f20((int)param_1,uVar8,(int *)&local_54,local_70,
                                (uint)((int)param_3 <= (int)local_70));
    FUN_00461040(s_l_chosen_lane____d__004811b4);
    break;
  case 1:
    FUN_00461040(s_Racer_driver__004811cc);
    fVar6 = (float)FUN_004054b0((int)param_1,uVar8,(int *)&local_54,local_70);
    FUN_00461040(s_l_chosen_lane____d__004811dc);
    break;
  case 2:
    FUN_00461040(s_Cop_driver__004811f4);
    fVar6 = (float)FUN_004057c0((int)param_1,uVar8,(int *)&local_54);
    FUN_00461040(s_l_chosen_lane____d__00481204);
    break;
  case 3:
    FUN_00461040(s_Adac_driver__0048121c);
    fVar6 = (float)FUN_004059d0((int)param_1,uVar8,(int *)&local_54);
    FUN_00461040(s_l_chosen_lane____d__0048122c);
    break;
  case 4:
    FUN_00461040(s_Dead_driver__00481244);
    FUN_00461040(s_l_chosen_lane____d__00481254);
    fVar6 = (float)(uVar8 - 1);
    break;
  case 5:
    FUN_00461040(s_Racer_coming_up_on_a_refuelling_p_0048126c);
    fVar6 = (float)(uVar8 - 1);
    break;
  case 6:
    FUN_00461040(s_Racer_at_refuelling_point__00481294);
    fVar6 = (float)FUN_004054b0((int)param_1,uVar8,(int *)&local_54,local_70);
    break;
  case 7:
    FUN_00461040(s_Racer_refuelling__004812b0);
    break;
  default:
    FUN_004611f0(s_Illegal_driver_type__004812c4);
  }
  iVar5 = iVar7 * 0x6c;
  FUN_00461040(s_ai_chosen_lane_l_ai_____d__l_cho_004812dc);
  if (fVar6 == *(float *)(DAT_004a1080 + 0x14 + iVar5)) goto LAB_004042e4;
  FUN_00461040(s_Lane_changed__Switching____0048130c);
  if ((int)fVar6 < *(int *)(DAT_004a1080 + 0x14 + iVar5)) {
    FUN_00461040(s_LEFT_00481328);
    if (DAT_004d5824 == 0) {
      iVar4 = FUN_004079f0(iVar7);
      if (iVar4 == 1) {
        pcVar15 = s_SWITCH_SUCCESSFUL__00481330;
LAB_004041ff:
        FUN_00461040(pcVar15);
        piVar3 = (int *)(DAT_004a1080 + 0x14 + iVar5);
        *piVar3 = *piVar3 + -1;
      }
    }
    else {
      iVar4 = FUN_004079f0(iVar7);
      if (iVar4 == 1) {
        pcVar15 = s_SWITCH_SUCCESSFUL__00481344;
        goto LAB_004041ff;
      }
    }
  }
  if (*(int *)(DAT_004a1080 + 0x14 + iVar5) < (int)fVar6) {
    FUN_00461040(s_RIGHT_00481358);
    if (DAT_004d5824 == 0) {
      iVar4 = FUN_00407970(iVar7);
      if (iVar4 == 1) {
        pcVar15 = s_SWITCH_SUCCESSFUL__00481360;
LAB_00404259:
        FUN_00461040(pcVar15);
        piVar3 = (int *)(DAT_004a1080 + 0x14 + iVar5);
        *piVar3 = *piVar3 + 1;
      }
    }
    else {
      iVar4 = FUN_00407970(iVar7);
      if (iVar4 == 1) {
        pcVar15 = s_SWITCH_SUCCESSFUL__00481374;
        goto LAB_00404259;
      }
    }
  }
  FUN_00461040(s_ai_chosen_lane_l_ai_____d__00481388);
  if (*(int *)(DAT_004a1080 + 0x14 + iVar5) < 0) {
    *(undefined4 *)(DAT_004a1080 + 0x14 + iVar5) = 0;
    FUN_00461040(s_Clamping_to_zero__ai_chosen_lane_004813a4);
  }
  FUN_00461040(s_l_lane_count___1____d__004813d4);
  if ((int)(uVar9 - 1) < *(int *)(DAT_004a1080 + 0x14 + iVar5)) {
    *(uint *)(DAT_004a1080 + 0x14 + iVar5) = uVar9 - 1;
    FUN_00461040(s_Clamping_to_high_value_ai_chosen_004813ec);
  }
LAB_004042e4:
  FUN_00461040(s_Adjusting_speed__00481420);
  FUN_00461040(s_lane____d__ai_chosen_lane_l_ai____00481434);
  if (*(uint *)(DAT_004a1080 + 0x14 + iVar5) == local_70) {
    FUN_00461040(s_Calling__p_object____d_ai_chosen_0048145c);
    pfVar1 = (float *)(DAT_004a1080 + 0x1c + iVar5);
    fVar14 = FUN_00405ba0((int)param_1,
                          (int)(local_54 + *(int *)(DAT_004a1080 + 0x14 + iVar5) * 0x20),*pfVar1);
    *pfVar1 = (float)fVar14;
  }
  else {
    FUN_00461040(s_Calling__p_object____d_ai_chosen_00481494);
    iVar4 = DAT_004a1080 + iVar5;
    fVar14 = FUN_00405ea0((int)param_1,(int)(local_54 + *(int *)(iVar4 + 0x14) * 0x20),
                          (int)(local_54 + local_70 * 0x20),*(float *)(DAT_004a1080 + 0x1c + iVar5))
    ;
    *(float *)(iVar4 + 0x1c) = (float)fVar14;
  }
  FUN_00461040(s_ai_chosen_speed____f__004814cc);
  FUN_00461040(s_FINISCH__>_CHANGE_LANE___004814e4);
  local_4 = 0xffffffff;
  if (local_48 == 1) {
    FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
    FUN_0046cd30(local_54);
  }
  if (local_48 != 0) {
    FUN_0046cd30(local_44);
    local_48 = 0;
  }
  FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  ExceptionList = local_c;
  return;
}


