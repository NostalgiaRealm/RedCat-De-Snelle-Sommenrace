
/* ==== FUN_0040daa0 @ 0040daa0 ==== 
 * signature: undefined4 __cdecl FUN_0040daa0(float param_1)
 * body: 0040daa0-0040dd80
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040daa0(float param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_004d5870 == 1) {
    if ((DAT_004d57fc != 0) && (DAT_004d57d8 != 0)) {
      iVar5 = (int)param_1 * 0xb0;
      iVar4 = *(int *)(DAT_004de6c8 + 0xc + iVar5);
      FUN_00461040(s_START___>_HANDLE_RACER_AI_object_00482d68);
      FUN_00461040(s_ai_object_index____d__00482d90);
      FUN_00461040(s_Checking_for_collision__00482da8);
      FUN_00409540((int)param_1);
      iVar4 = iVar4 * 0x6c;
      if (*(int *)(DAT_004a1080 + 0x2c + iVar4) == 0) {
        FUN_00461040(s_No_collision__00482dc4);
        if (*(int *)(DAT_004de6c8 + 0x18 + iVar5) != *(int *)(DAT_004de6c8 + 0x1c + iVar5)) {
          FUN_0040dd90((int)param_1,-1);
        }
        iVar2 = *(int *)(DAT_004a1080 + 0x34 + iVar4);
        iVar3 = *(int *)(DAT_004a1080 + 0x24 + iVar4);
        if (iVar2 == 0) {
          iVar5 = *(int *)(DAT_004a1080 + 0x60 + iVar4) - DAT_004d5c30;
          if (iVar5 < 6) {
            fVar1 = *(float *)(DAT_004a10c8 + 0x14 + iVar3 * 0x2c);
          }
          else {
            fVar1 = *(float *)(DAT_004a10c8 + 0x14 + iVar3 * 0x2c) - (float)(iVar5 * 2 + -10);
          }
          *(float *)(DAT_004a1080 + 0x18 + iVar4) = fVar1;
          if (*(float *)(DAT_004a1080 + 0x18 + iVar4) < 5.0) {
            *(undefined4 *)(DAT_004a1080 + 0x18 + iVar4) = 0x40a00000;
          }
        }
        else if (iVar2 == 1) {
          iVar2 = DAT_004d5be8 * 0xb0 + DAT_004de6c8;
          iVar5 = *(int *)(DAT_004de6c8 + 0x18 + iVar5) -
                  *(int *)(DAT_004d5be8 * 0xb0 + 0x18 + DAT_004de6c8);
          if (iVar5 < -9) {
            *(undefined4 *)(DAT_004a1080 + 0x18 + iVar4) = _DAT_004d5c28;
            if (*(float *)(DAT_004a1080 + 0x18 + iVar4) <
                *(float *)(DAT_004a10c8 + 0x14 + iVar3 * 0x2c)) {
              *(undefined4 *)(DAT_004a1080 + 0x18 + iVar4) =
                   *(undefined4 *)(DAT_004a10c8 + 0x14 + iVar3 * 0x2c);
            }
          }
          else if (iVar5 < -3) {
            *(undefined4 *)(DAT_004a1080 + 0x18 + iVar4) =
                 *(undefined4 *)(DAT_004a10c8 + 0x14 + iVar3 * 0x2c);
            *(undefined4 *)(DAT_004a1080 + 0x34 + iVar4) = 0;
          }
          else {
            if (iVar5 < 1) {
              *(undefined4 *)(DAT_004a1080 + 0x18 + iVar4) = *(undefined4 *)(iVar2 + 0x84);
            }
            else {
              *(float *)(DAT_004a1080 + 0x18 + iVar4) =
                   (1.0 - (float)(iVar5 / 0xf) * 0.2) * *(float *)(iVar2 + 0x84);
            }
            if (*(float *)(DAT_004a1080 + 0x18 + iVar4) < 15.0) {
              *(undefined4 *)(DAT_004a1080 + 0x18 + iVar4) = 0x41700000;
            }
          }
        }
        else if (iVar2 != 2) {
          FUN_004611f0(s__s__d___Illegal_racer_state__00482e04);
        }
        FUN_00461040(s_Calling_change_lane__00482e24);
        FUN_00403b60(param_1,*(undefined4 *)(DAT_004a1080 + 0x38 + iVar4),0xffffffff);
        if (*(int *)(DAT_004a1080 + 0x38 + iVar4) != 7) {
          FUN_00461040(s_Calling_handle_basic_ai__00482e3c);
          FUN_00408670((int)param_1);
        }
      }
      FUN_00461040(s_FINISH__>_HANDLE_RACER_AI_object_00482e58);
      FUN_00417e40(param_1);
      return 1;
    }
  }
  else {
    FUN_00417e40(param_1);
  }
  return 1;
}


