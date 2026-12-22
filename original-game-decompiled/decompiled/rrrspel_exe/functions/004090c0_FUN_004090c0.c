
/* ==== FUN_004090c0 @ 004090c0 ==== 
 * signature: undefined __cdecl FUN_004090c0(int param_1, int * param_2, int * param_3)
 * body: 004090c0-00409439
 */

void __cdecl FUN_004090c0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *local_c;
  
  piVar3 = param_3;
  piVar2 = param_2;
  FUN_004659d0(s_BACKTRACK_SPEED_TRIGGER_0048962c);
  *param_2 = 0;
  *param_3 = 0;
  iVar5 = param_1 * 0xb0;
  param_1 = *(int *)(DAT_004e6030 + 0x18 + iVar5);
  FUN_004659d0(s_Chunk____d__00489648);
  iVar4 = *(int *)(DAT_004e6030 + 0x28 + iVar5);
  FUN_004659d0(s_Side____d__00489658);
  if (iVar4 == 0) {
    if (DAT_004dcf5c == 0) {
      param_2 = (int *)0x1;
      FUN_004659d0(s_Side_is_left__00489664);
      goto LAB_0040918c;
    }
    param_2 = (int *)0xffffffff;
    pcVar6 = s_Side_is_left__00489674;
  }
  else if (DAT_004dcf5c == 0) {
    param_2 = (int *)0xffffffff;
    pcVar6 = s_Side_is_right__00489684;
  }
  else {
    param_2 = (int *)0x1;
    pcVar6 = s_Side_is_right__00489694;
  }
  FUN_004659d0(pcVar6);
LAB_0040918c:
  FUN_004659d0(s_Starting_loop____004896a4);
  FUN_004659d0(s_Checking_chunk__d__004896b8);
  if (param_1 <= DAT_004e7480 + -1) {
    local_c = (int *)(param_1 * 0x984 + 0xec);
    do {
      if (param_1 < 0) break;
      iVar4 = 0;
      param_3 = local_c;
      do {
        FUN_004659d0(s_Checking_trigger__d__00489714);
        iVar1 = *(int *)(DAT_004e7d30 + (int)param_3);
        switch(iVar1) {
        case 4:
        case 5:
        case 6:
        case 8:
          FUN_004659d0(s_Speed_trigger_found___d__0048972c);
          FUN_004659d0(s__p_speed_trigger____d__00489748);
          FUN_004659d0(s_NO_TRIGGER____d__00489760);
          if (*piVar2 == 0) {
            FUN_004659d0(s_Speed_trigger_not_yet_set__00489774);
            *piVar2 = iVar1;
            if (*piVar3 != 0) {
              FUN_004659d0(s_All_triggers_found__returning__00489790);
              return;
            }
          }
          break;
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
          if (*(int *)(DAT_004e6030 + 0x28 + iVar5) == 1) {
            FUN_004659d0(s_Lane_trigger_found___d__004897b0);
            FUN_004659d0(s__p_lane_trigger____d__004897cc);
            FUN_004659d0(s_NO_TRIGGER____d__004897e4);
            if (*piVar3 == 0) {
              FUN_004659d0(s_Lane_trigger_not_set_yet__004897f8);
              *piVar3 = iVar1;
              if (*piVar2 != 0) {
                FUN_004659d0(s_All_triggers_found__returning__00489814);
                return;
              }
            }
          }
          break;
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
          if (*(int *)(DAT_004e6030 + 0x28 + iVar5) == 0) {
            FUN_004659d0(s_Lane_trigger_found___d__00489834);
            FUN_004659d0(s__p_lane_trigger____d__00489850);
            FUN_004659d0(s_NO_TRIGGER____d__00489868);
            if (*piVar3 == 0) {
              FUN_004659d0(s_Lane_trigger_not_set_yet__0048987c);
              *piVar3 = iVar1;
              if (*piVar2 != 0) {
                FUN_004659d0(s_All_triggers_found__returning__00489898);
                return;
              }
            }
          }
        }
        iVar4 = iVar4 + 1;
        param_3 = param_3 + 1;
      } while (iVar4 < 2);
      param_1 = param_1 + (int)param_2;
      local_c = local_c + (int)param_2 * 0x261;
      FUN_004659d0(s_Checking_chunk__d__004896b8);
    } while (param_1 <= DAT_004e7480 + -1);
  }
  FUN_004659d0(s_Illegal_chunk__returning_default_004896cc);
  if (*piVar2 == 0) {
    *piVar2 = 8;
  }
  if (*piVar3 == 0) {
    DAT_004a8850 = DAT_004a8850 + 1;
    FUN_004659d0(s___04d__No_lane_trigger_found__004896f4);
    if (*(int *)(DAT_004e6030 + 0x28 + iVar5) == 1) {
      *piVar3 = 0x13;
    }
    if (*(int *)(DAT_004e6030 + 0x28 + iVar5) == 0) {
      *piVar3 = 0x29;
    }
  }
  return;
}


