
/* ==== FUN_00404e30 @ 00404e30 ==== 
 * signature: undefined4 __cdecl FUN_00404e30(int param_1)
 * body: 00404e30-004052ae
 */

undefined4 __cdecl FUN_00404e30(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  int unaff_retaddr;
  float fStack00000008;
  
  FUN_00483530((byte *)s_START___>_handle_basic_ai___004a5dd4);
  FUN_00483530((byte *)s_Object_index____d__004a5df4);
  iVar7 = param_1 * 0xc4;
  iVar4 = *(int *)(iVar7 + 0x1c + DAT_00509728);
  iVar8 = *(int *)(iVar7 + 0x10 + DAT_00509728) * 0x6c;
  iVar5 = *(int *)(iVar8 + 0x24 + DAT_004caca0);
  FUN_00483530((byte *)s_AI___index____d__004a5e08);
  iVar6 = *(int *)(iVar8 + 100 + DAT_004caca0);
  if (iVar4 != iVar6) {
    iVar2 = FUN_00404de0(iVar4,iVar6);
    iVar6 = DAT_004caca0;
    if (iVar2 == 1) {
      iVar3 = iVar8 + DAT_004caca0;
      iVar2 = FUN_00468330(iVar4,*(int *)(iVar8 + 100 + DAT_004caca0));
      iVar2 = *(int *)(iVar3 + 0x60) + iVar2;
    }
    else {
      iVar3 = DAT_004caca0 + iVar8;
      iVar2 = FUN_00468330(iVar4,*(int *)(iVar3 + 100));
      iVar2 = *(int *)(iVar3 + 0x60) - iVar2;
    }
    *(int *)(iVar8 + iVar6 + 0x60) = iVar2;
  }
  *(int *)(iVar8 + 100 + DAT_004caca0) = iVar4;
  iVar4 = DAT_0050b428 + iVar4 * 0x984;
  if ((*(int *)(iVar4 + 0xec) != 0x2c) && (*(int *)(iVar4 + 0xf0) != 0x2c)) {
    if (*(int *)(iVar7 + 0x3c + DAT_00509728) == 0) {
      FUN_00483730((byte *)s_SANITY_CHECK_ENTERING_handle_bas_004a5e54);
    }
    if ((*(int *)(iVar7 + 0x34 + DAT_00509728) == 0) &&
       ((unaff_retaddr < 7 || (0xd < unaff_retaddr)))) {
      FUN_00483730((byte *)s_SANITY_CHECK_ENTERING_handle_bas_004a5e98);
    }
    fStack00000008 = *(float *)(iVar8 + DAT_004caca0);
    FUN_00483530((byte *)s_Current_waypoint__ai_____d__004a5f14);
    iVar4 = FUN_00404b10((int)fStack00000008);
    FUN_00483530((byte *)s_Next_waypoint____d__004a5f34);
    iVar6 = unaff_retaddr * 0x2c;
    fStack00000008 = (float)FUN_00404b80((int)fStack00000008,*(int *)(iVar6 + DAT_004cace8));
    FUN_00483530((byte *)s_____ai_chosen_lane_l_ai_index____004a5f4c);
    *(undefined4 *)(iVar8 + 0x14 + DAT_004caca0) = *(undefined4 *)(iVar8 + 0x14 + DAT_004caca0);
    FUN_00483530((byte *)s_Target_waypoint____d__004a5f8c);
    if ((iVar4 == -1) || (fStack00000008 == -NAN)) {
      FUN_00483530((byte *)s_End_of_road__quiting_004a5fa4);
      FUN_00483530((byte *)s_Braking__deceleration____f__004a5fbc);
      *(undefined4 *)(iVar7 + 0x90 + DAT_00509728) = 0;
      *(undefined4 *)(iVar7 + 0x94 + DAT_00509728) = 0;
      *(float *)(iVar7 + 0x98 + DAT_00509728) =
           *(float *)(iVar7 + 0x98 + DAT_00509728) - *(float *)(iVar6 + 0x18 + DAT_004cace8);
      if (*(float *)(iVar7 + 0x98 + DAT_00509728) < 0.0) {
        FUN_00483530((byte *)s_Speed_set_to_zero__004a5fdc);
        *(undefined4 *)(iVar7 + 0x98 + DAT_00509728) = 0;
      }
    }
    else {
      if (*(float *)(iVar6 + 0x14 + DAT_004cace8) * 4.0 < *(float *)(iVar7 + 0x98 + DAT_00509728)) {
        *(undefined4 *)(iVar7 + 0x98 + DAT_00509728) = *(undefined4 *)(iVar6 + 0x14 + DAT_004cace8);
      }
      *(undefined4 *)(iVar7 + 0x90 + DAT_00509728) = 0;
      *(undefined4 *)(iVar7 + 0x94 + DAT_00509728) = 0;
      fVar9 = FUN_004046c0((int)fStack00000008,iVar5,param_1);
      *(float *)(iVar7 + 0x98 + DAT_00509728) =
           (float)(fVar9 + (float10)*(float *)(iVar7 + 0x98 + DAT_00509728));
      if (*(float *)(iVar6 + 0x14 + DAT_004cace8) * 4.0 < *(float *)(iVar7 + 0x98 + DAT_00509728)) {
        *(undefined4 *)(iVar7 + 0x98 + DAT_00509728) = *(undefined4 *)(iVar6 + 0x14 + DAT_004cace8);
      }
      fStack00000008 = (float)(DAT_00509728 + iVar7);
      fVar9 = FUN_00404440(param_1,iVar4,iVar5);
      *(float *)((int)fStack00000008 + 0xa0) = (float)fVar9;
      if ((*(float *)(iVar7 + 0x98 + DAT_00509728) < 1.5) ||
         ((param_1 == DAT_005005b0 && (DAT_00500196 == 7)))) {
        *(undefined4 *)(iVar7 + 0xa0 + DAT_00509728) = 0;
      }
      fVar9 = FUN_00404d50(*(int *)(iVar8 + DAT_004caca0),iVar4);
      fStack00000008 = (float)fVar9;
      iVar5 = FUN_00404290(*(float *)(iVar6 + 4 + DAT_004cace8),iVar4,
                           (float *)(DAT_005304e8 + *(int *)(iVar7 + 0xc + DAT_00509728) * 0xa9 +
                                    0x50),fStack00000008);
      if (iVar5 == 1) {
        *(int *)(iVar8 + DAT_004caca0) = iVar4;
        piVar1 = (int *)(iVar8 + 4 + DAT_004caca0);
        iVar4 = FUN_00404b10(*(int *)(iVar8 + 4 + DAT_004caca0));
        *piVar1 = iVar4;
        FUN_00483530((byte *)s_FINISH__>_handle_basic_ai___004a5ff0);
        return 1;
      }
    }
    FUN_00483530((byte *)s_FINISH__>_handle_basic_ai___004a5ff0);
    return 1;
  }
  FUN_00483530((byte *)s_Chunk__d__EINDE_WEG_trigger__tur_004a5e1c);
  *(undefined4 *)(iVar7 + 0x3c + DAT_00509728) = 0;
  return 1;
}


