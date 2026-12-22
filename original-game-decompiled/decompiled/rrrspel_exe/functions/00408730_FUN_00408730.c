
/* ==== FUN_00408730 @ 00408730 ==== 
 * signature: undefined4 __cdecl FUN_00408730(int param_1)
 * body: 00408730-00408bc2
 */

undefined4 __cdecl FUN_00408730(int param_1)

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
  
  FUN_004659d0(s_START___>_handle_basic_ai___00489300);
  FUN_004659d0(s_Object_index____d__00489320);
  iVar9 = param_1 * 0xb0;
  iVar7 = *(int *)(DAT_004e6030 + 0x18 + iVar9);
  iVar6 = *(int *)(DAT_004e6030 + 0xc + iVar9);
  iVar10 = iVar6 * 0x6c;
  iVar8 = *(int *)(DAT_004a87c0 + 0x24 + iVar10);
  FUN_004659d0(s_AI___index____d__00489334);
  iVar1 = *(int *)(DAT_004a87c0 + 100 + iVar10);
  if (iVar7 != iVar1) {
    iVar2 = FUN_004086e0(iVar7,iVar1);
    iVar1 = DAT_004a87c0;
    if (iVar2 == 1) {
      iVar3 = DAT_004a87c0 + iVar10;
      iVar2 = FUN_004468f0(iVar7,*(int *)(DAT_004a87c0 + 100 + iVar10));
      iVar2 = *(int *)(iVar3 + 0x60) + iVar2;
    }
    else {
      iVar3 = DAT_004a87c0 + iVar10;
      iVar2 = FUN_004468f0(iVar7,*(int *)(iVar3 + 100));
      iVar2 = *(int *)(iVar3 + 0x60) - iVar2;
    }
    *(int *)(iVar1 + iVar10 + 0x60) = iVar2;
  }
  *(int *)(DAT_004a87c0 + 100 + iVar10) = iVar7;
  iVar7 = DAT_004e7d30 + iVar7 * 0x984;
  if ((*(int *)(iVar7 + 0xec) != 0x2c) && (*(int *)(iVar7 + 0xf0) != 0x2c)) {
    if (*(int *)(DAT_004e6030 + 0x34 + iVar9) == 0) {
      FUN_00465b80(s_SANITY_CHECK_ENTERING_handle_bas_00489380);
    }
    if ((*(int *)(DAT_004e6030 + 0x2c + iVar9) == 0) && ((iVar8 < 7 || (0xd < iVar8)))) {
      FUN_00465b80(s_SANITY_CHECK_ENTERING_handle_bas_004893c4);
    }
    iVar7 = *(int *)(DAT_004a87c0 + iVar10);
    FUN_004659d0(s_Current_waypoint__ai_____d__00489440);
    fVar4 = (float)FUN_004083f0(iVar7);
    FUN_004659d0(s_Next_waypoint____d__00489460);
    iVar8 = iVar8 * 0x2c;
    fVar5 = (float)FUN_00408460(iVar7,*(int *)(DAT_004a8808 + iVar8));
    FUN_004659d0(s_____ai_chosen_lane_l_ai_index____00489478);
    *(undefined4 *)(DAT_004a87c0 + 0x14 + iVar10) = *(undefined4 *)(DAT_004a87c0 + 0x14 + iVar10);
    FUN_004659d0(s_Target_waypoint____d__004894b8);
    if ((fVar4 == -NAN) || (fVar5 == -NAN)) {
      FUN_004659d0(s_End_of_road__quiting_004894d0);
      FUN_004659d0(s_Braking__deceleration____f__004894e8);
      *(undefined4 *)(DAT_004e6030 + 0x7c + iVar9) = 0;
      *(undefined4 *)(DAT_004e6030 + 0x80 + iVar9) = 0;
      *(float *)(DAT_004e6030 + 0x84 + iVar9) =
           *(float *)(DAT_004e6030 + 0x84 + iVar9) - *(float *)(DAT_004a8808 + 0x18 + iVar8);
      if (*(float *)(DAT_004e6030 + 0x84 + iVar9) < 0.0) {
        FUN_004659d0(s_Speed_set_to_zero__00489508);
        *(undefined4 *)(DAT_004e6030 + 0x84 + iVar9) = 0;
      }
    }
    else {
      if (*(float *)(DAT_004a8808 + 0x14 + iVar8) * 4.0 < *(float *)(DAT_004e6030 + 0x84 + iVar9)) {
        *(undefined4 *)(DAT_004e6030 + 0x84 + iVar9) = *(undefined4 *)(DAT_004a8808 + 0x14 + iVar8);
      }
      *(undefined4 *)(DAT_004e6030 + 0x7c + iVar9) = 0;
      *(undefined4 *)(DAT_004e6030 + 0x80 + iVar9) = 0;
      fVar11 = FUN_00407f90(fVar5,iVar6,param_1);
      *(float *)(DAT_004e6030 + 0x84 + iVar9) =
           (float)(fVar11 + (float10)*(float *)(DAT_004e6030 + 0x84 + iVar9));
      if (*(float *)(DAT_004a8808 + 0x14 + iVar8) * 4.0 < *(float *)(DAT_004e6030 + 0x84 + iVar9)) {
        *(undefined4 *)(DAT_004e6030 + 0x84 + iVar9) = *(undefined4 *)(DAT_004a8808 + 0x14 + iVar8);
      }
      iVar7 = DAT_004e6030 + iVar9;
      fVar11 = FUN_00407cf0(param_1,(int)fVar4,iVar6);
      *(float *)(iVar7 + 0x8c) = (float)fVar11;
      if ((*(float *)(DAT_004e6030 + 0x84 + iVar9) < 1.5) ||
         ((param_1 == DAT_004dd320 && (DAT_004dcf14 == 7)))) {
        *(undefined4 *)(DAT_004e6030 + 0x8c + iVar9) = 0;
      }
      fVar11 = FUN_00408650(*(int *)(DAT_004a87c0 + iVar10),(int)fVar4);
      iVar7 = FUN_00407b30(*(float *)(DAT_004a8808 + 4 + iVar8),fVar4,
                           (float *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar9) * 0xa9 + 0x50
                                    ),(float)fVar11);
      if (iVar7 == 1) {
        *(float *)(DAT_004a87c0 + iVar10) = fVar4;
        iVar7 = DAT_004a87c0 + 4;
        iVar6 = FUN_004083f0(*(int *)(DAT_004a87c0 + 4 + iVar10));
        *(int *)(iVar7 + iVar10) = iVar6;
        FUN_004659d0(s_FINISH__>_handle_basic_ai___0048951c);
        return 1;
      }
    }
    FUN_004659d0(s_FINISH__>_handle_basic_ai___0048951c);
    return 1;
  }
  FUN_004659d0(s_Chunk__d__EINDE_WEG_trigger__tur_00489348);
  *(undefined4 *)(DAT_004e6030 + 0x34 + iVar9) = 0;
  return 1;
}


