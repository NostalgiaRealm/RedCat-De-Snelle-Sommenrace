
/* ==== FUN_00408670 @ 00408670 ==== 
 * signature: undefined4 __cdecl FUN_00408670(int param_1)
 * body: 00408670-00408b02
 */

undefined4 __cdecl FUN_00408670(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  
  FUN_00461040(s_START___>_handle_basic_ai___00482270);
  FUN_00461040(s_Object_index____d__00482290);
  iVar9 = param_1 * 0xb0;
  iVar7 = *(int *)(DAT_004de6c8 + 0x18 + iVar9);
  iVar6 = *(int *)(DAT_004de6c8 + 0xc + iVar9);
  iVar10 = iVar6 * 0x6c;
  iVar8 = *(int *)(DAT_004a1080 + 0x24 + iVar10);
  FUN_00461040(s_AI___index____d__004822a4);
  iVar1 = *(int *)(DAT_004a1080 + 100 + iVar10);
  if (iVar7 != iVar1) {
    iVar2 = FUN_00408620(iVar7,iVar1);
    iVar1 = DAT_004a1080;
    if (iVar2 == 1) {
      iVar3 = DAT_004a1080 + iVar10;
      iVar2 = FUN_00442c50(iVar7,*(int *)(DAT_004a1080 + 100 + iVar10));
      iVar2 = *(int *)(iVar3 + 0x60) + iVar2;
    }
    else {
      iVar3 = DAT_004a1080 + iVar10;
      iVar2 = FUN_00442c50(iVar7,*(int *)(iVar3 + 100));
      iVar2 = *(int *)(iVar3 + 0x60) - iVar2;
    }
    *(int *)(iVar1 + iVar10 + 0x60) = iVar2;
  }
  *(int *)(DAT_004a1080 + 100 + iVar10) = iVar7;
  if ((*(int *)(DAT_004e03c8 + 0xec + iVar7 * 0x184) != 0x2c) &&
     (*(int *)(DAT_004e03c8 + iVar7 * 0x184 + 0xf0) != 0x2c)) {
    if (*(int *)(DAT_004de6c8 + 0x34 + iVar9) == 0) {
      FUN_004611f0(s_SANITY_CHECK_ENTERING_handle_bas_004822f0);
    }
    if ((*(int *)(DAT_004de6c8 + 0x2c + iVar9) == 0) && ((iVar8 < 7 || (0xd < iVar8)))) {
      FUN_004611f0(s_SANITY_CHECK_ENTERING_handle_bas_00482334);
    }
    iVar7 = *(int *)(DAT_004a1080 + iVar10);
    FUN_00461040(s_Current_waypoint__ai_____d__004823b0);
    fVar4 = (float)FUN_00408340(iVar7);
    FUN_00461040(s_Next_waypoint____d__004823d0);
    iVar8 = iVar8 * 0x2c;
    fVar5 = (float)FUN_004083b0(iVar7,*(int *)(DAT_004a10c8 + iVar8));
    FUN_00461040(s_____ai_chosen_lane_l_ai_index____004823e8);
    *(undefined4 *)(DAT_004a1080 + 0x14 + iVar10) = *(undefined4 *)(DAT_004a1080 + 0x14 + iVar10);
    FUN_00461040(s_Target_waypoint____d__00482428);
    if ((fVar4 == -NAN) || (fVar5 == -NAN)) {
      FUN_00461040(s_End_of_road__quiting_00482440);
      FUN_00461040(s_Braking__deceleration____f__00482458);
      *(undefined4 *)(DAT_004de6c8 + 0x7c + iVar9) = 0;
      *(undefined4 *)(DAT_004de6c8 + 0x80 + iVar9) = 0;
      *(float *)(DAT_004de6c8 + 0x84 + iVar9) =
           *(float *)(DAT_004de6c8 + 0x84 + iVar9) - *(float *)(DAT_004a10c8 + 0x18 + iVar8);
      if (*(float *)(DAT_004de6c8 + 0x84 + iVar9) < 0.0) {
        FUN_00461040(s_Speed_set_to_zero__00482478);
        *(undefined4 *)(DAT_004de6c8 + 0x84 + iVar9) = 0;
      }
    }
    else {
      if (*(float *)(DAT_004a10c8 + 0x14 + iVar8) * 4.0 < *(float *)(DAT_004de6c8 + 0x84 + iVar9)) {
        *(undefined4 *)(DAT_004de6c8 + 0x84 + iVar9) = *(undefined4 *)(DAT_004a10c8 + 0x14 + iVar8);
      }
      *(undefined4 *)(DAT_004de6c8 + 0x7c + iVar9) = 0;
      *(undefined4 *)(DAT_004de6c8 + 0x80 + iVar9) = 0;
      fVar11 = FUN_00407ee0(fVar5,iVar6,param_1);
      *(float *)(DAT_004de6c8 + 0x84 + iVar9) =
           (float)(fVar11 + (float10)*(float *)(DAT_004de6c8 + 0x84 + iVar9));
      if (*(float *)(DAT_004a10c8 + 0x14 + iVar8) * 4.0 < *(float *)(DAT_004de6c8 + 0x84 + iVar9)) {
        *(undefined4 *)(DAT_004de6c8 + 0x84 + iVar9) = *(undefined4 *)(DAT_004a10c8 + 0x14 + iVar8);
      }
      iVar7 = DAT_004de6c8 + iVar9;
      fVar11 = FUN_00407c30(param_1,(int)fVar4,iVar6);
      *(float *)(iVar7 + 0x8c) = (float)fVar11;
      if ((*(float *)(DAT_004de6c8 + 0x84 + iVar9) < 1.5) ||
         ((param_1 == DAT_004d5be8 && (DAT_004d57dc == 7)))) {
        *(undefined4 *)(DAT_004de6c8 + 0x8c + iVar9) = 0;
      }
      fVar11 = FUN_00408590(*(int *)(DAT_004a1080 + iVar10),(int)fVar4);
      iVar7 = FUN_00407a70(*(float *)(DAT_004a10c8 + 4 + iVar8),fVar4,
                           (float *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar9) * 0xa9 + 0x50
                                    ),(float)fVar11);
      if (iVar7 == 1) {
        *(float *)(DAT_004a1080 + iVar10) = fVar4;
        iVar7 = DAT_004a1080 + 4;
        iVar6 = FUN_00408340(*(int *)(DAT_004a1080 + 4 + iVar10));
        *(int *)(iVar7 + iVar10) = iVar6;
        FUN_00461040(s_FINISH__>_handle_basic_ai___0048248c);
        return 1;
      }
    }
    FUN_00461040(s_FINISH__>_handle_basic_ai___0048248c);
    return 1;
  }
  FUN_00461040(s_Chunk__d__EINDE_WEG_trigger__tur_004822b8);
  *(undefined4 *)(DAT_004de6c8 + 0x34 + iVar9) = 0;
  return 1;
}


