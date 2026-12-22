
/* ==== FUN_0040e5e0 @ 0040e5e0 ==== 
 * signature: undefined4 __cdecl FUN_0040e5e0(float param_1)
 * body: 0040e5e0-0040e7e2
 */

undefined4 __cdecl FUN_0040e5e0(float param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  FUN_00412770((int)param_1);
  FUN_00412650((int)param_1);
  if (DAT_004d5874 == 0) {
    if (DAT_004d57d8 == 0) {
      return 1;
    }
    iVar4 = (int)param_1 * 0xb0;
    iVar2 = *(int *)(DAT_004de6c8 + 0xc + iVar4);
    FUN_00461040(s_START___>_HANDLE_TRAFFIC_AI_obje_00482fb0);
    iVar3 = iVar2 * 0x6c;
    if ((*(int *)(DAT_004a1080 + 8 + iVar3) == 1) && (DAT_0048ea8c != 0)) {
      *(undefined4 *)(DAT_004a1080 + 0x18 + iVar3) = 0x43fa0000;
      *(undefined4 *)(DAT_004a1080 + 8 + iVar3) = 0;
      FUN_00461040(s_Current_ai_state____d__Max_speed_00482fdc);
    }
    FUN_00409540((int)param_1);
    if (*(int *)(DAT_004a1080 + 0x2c + iVar3) == 0) {
      FUN_00461040(s_Calling_check_triggers__0048300c);
      if (*(int *)(DAT_004de6c8 + 0x18 + iVar4) != *(int *)(DAT_004de6c8 + 0x1c + iVar4)) {
        FUN_00408f30((int)param_1);
      }
      uVar1 = FUN_00442c30(*(int *)(DAT_004de6c8 + 0x18 + iVar4) + 10);
      FUN_00408d50(iVar2,*(int *)(DAT_004de6c8 + 0x28 + iVar4),
                   *(undefined4 *)(DAT_004e03c8 + 0xec + uVar1 * 0x184));
      uVar1 = FUN_00442c30(*(int *)(DAT_004de6c8 + 0x18 + iVar4) + 10);
      FUN_00408d50(iVar2,*(int *)(DAT_004de6c8 + 0x28 + iVar4),
                   *(undefined4 *)(DAT_004e03c8 + 0xf0 + uVar1 * 0x184));
      FUN_00461040(s_Calling_change_lane__00483028);
      FUN_00403b60(param_1,0,*(uint *)(DAT_004a1080 + 0x3c + iVar3));
      FUN_00461040(s_Calling_handle_basic_ai__00483040);
      FUN_00408670((int)param_1);
    }
  }
  else {
    FUN_0040bd50((int)param_1);
  }
  FUN_0042e770((int)param_1);
  FUN_00461040(s_FINISH__>_HANDLE_TRAFFIC_AI_obje_0048305c);
  iVar2 = DAT_005054c0 + *(int *)((int)param_1 * 0xb0 + 8 + DAT_004de6c8) * 0xa9;
  fVar5 = (float10)FUN_00412890((int)param_1);
  *(float *)(iVar2 + 0x54) = (float)fVar5;
  return 1;
}


