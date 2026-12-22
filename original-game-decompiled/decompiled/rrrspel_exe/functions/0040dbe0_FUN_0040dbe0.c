
/* ==== FUN_0040dbe0 @ 0040dbe0 ==== 
 * signature: undefined4 __cdecl FUN_0040dbe0(float param_1)
 * body: 0040dbe0-0040debd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040dbe0(float param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = (int)param_1 * 0xb0;
  FUN_00436190(&DAT_004e5ee8,*(int *)(DAT_004e6030 + 0xc + iVar5));
  if (DAT_004dcfa8 == 1) {
    if (DAT_004dcf34 == 0) {
      return 1;
    }
    if (DAT_004dcf10 == 0) {
      return 1;
    }
    iVar4 = *(int *)(DAT_004e6030 + 0xc + iVar5);
    FUN_004659d0(s_START___>_HANDLE_RACER_AI_object_00489df8);
    FUN_004659d0(s_ai_object_index____d__00489e20);
    FUN_004659d0(s_Checking_for_collision__00489e38);
    FUN_00409610((int)param_1);
    iVar4 = iVar4 * 0x6c;
    if (*(int *)(DAT_004a87c0 + 0x2c + iVar4) == 0) {
      FUN_004659d0(s_No_collision__00489e54);
      if (*(int *)(DAT_004e6030 + 0x18 + iVar5) != *(int *)(DAT_004e6030 + 0x1c + iVar5)) {
        FUN_0040dec0((int)param_1,-1);
      }
      iVar2 = *(int *)(DAT_004a87c0 + 0x34 + iVar4);
      iVar3 = *(int *)(DAT_004a87c0 + 0x24 + iVar4);
      if (iVar2 == 0) {
        iVar5 = *(int *)(DAT_004a87c0 + 0x60 + iVar4) - DAT_004dd368;
        if (iVar5 < 6) {
          fVar1 = *(float *)(DAT_004a8808 + 0x14 + iVar3 * 0x2c);
        }
        else {
          fVar1 = *(float *)(DAT_004a8808 + 0x14 + iVar3 * 0x2c) - (float)(iVar5 * 2 + -10);
        }
        *(float *)(DAT_004a87c0 + 0x18 + iVar4) = fVar1;
        if (*(float *)(DAT_004a87c0 + 0x18 + iVar4) < 5.0) {
          *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar4) = 0x40a00000;
        }
      }
      else if (iVar2 == 1) {
        iVar2 = DAT_004dd320 * 0xb0 + DAT_004e6030;
        iVar5 = *(int *)(DAT_004e6030 + 0x18 + iVar5) -
                *(int *)(DAT_004dd320 * 0xb0 + 0x18 + DAT_004e6030);
        if (iVar5 < -9) {
          *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar4) = _DAT_004dd360;
          if (*(float *)(DAT_004a87c0 + 0x18 + iVar4) <
              *(float *)(DAT_004a8808 + 0x14 + iVar3 * 0x2c)) {
            *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar4) =
                 *(undefined4 *)(DAT_004a8808 + 0x14 + iVar3 * 0x2c);
          }
        }
        else if (iVar5 < -3) {
          *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar4) =
               *(undefined4 *)(DAT_004a8808 + 0x14 + iVar3 * 0x2c);
          *(undefined4 *)(DAT_004a87c0 + 0x34 + iVar4) = 0;
        }
        else {
          if (iVar5 < 1) {
            *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar4) = *(undefined4 *)(iVar2 + 0x84);
          }
          else {
            *(float *)(DAT_004a87c0 + 0x18 + iVar4) =
                 (1.0 - (float)(iVar5 / 0xf) * 0.2) * *(float *)(iVar2 + 0x84);
          }
          if (*(float *)(DAT_004a87c0 + 0x18 + iVar4) < 15.0) {
            *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar4) = 0x41700000;
          }
        }
      }
      else if (iVar2 != 2) {
        FUN_00465b80(s__s__d___Illegal_racer_state__00489e94);
      }
      FUN_004659d0(s_Calling_change_lane__00489eb4);
      FUN_00403be0(param_1,*(undefined4 *)(DAT_004a87c0 + 0x38 + iVar4),0xffffffff);
      if (*(int *)(DAT_004a87c0 + 0x38 + iVar4) != 7) {
        FUN_004659d0(s_Calling_handle_basic_ai__00489ecc);
        FUN_00408730((int)param_1);
      }
    }
    FUN_004659d0(s_FINISH__>_HANDLE_RACER_AI_object_00489ee8);
  }
  FUN_00418410(param_1);
  return 1;
}


