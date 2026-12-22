
/* ==== FUN_00409000 @ 00409000 ==== 
 * signature: undefined __cdecl FUN_00409000(int param_1, int * param_2, int * param_3)
 * body: 00409000-00409368
 */

void __cdecl FUN_00409000(int param_1,int *param_2,int *param_3)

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
  FUN_00461040(s_BACKTRACK_SPEED_TRIGGER_0048259c);
  *param_2 = 0;
  *param_3 = 0;
  iVar5 = param_1 * 0xb0;
  param_1 = *(int *)(DAT_004de6c8 + 0x18 + iVar5);
  FUN_00461040(s_Chunk____d__004825b8);
  iVar4 = *(int *)(DAT_004de6c8 + 0x28 + iVar5);
  FUN_00461040(s_Side____d__004825c8);
  if (iVar4 == 0) {
    if (DAT_004d5824 == 0) {
      param_2 = (int *)0x1;
      pcVar6 = s_Side_is_left__004825d4;
    }
    else {
      param_2 = (int *)0xffffffff;
      pcVar6 = s_Side_is_left__004825e4;
    }
  }
  else if (DAT_004d5824 == 0) {
    param_2 = (int *)0xffffffff;
    pcVar6 = s_Side_is_right__004825f4;
  }
  else {
    param_2 = (int *)0x1;
    pcVar6 = s_Side_is_right__00482604;
  }
  FUN_00461040(pcVar6);
  FUN_00461040(s_Starting_loop____00482614);
  FUN_00461040(s_Checking_chunk__d__00482628);
  if (param_1 <= DAT_004dfb18 + -1) {
    local_c = (int *)(param_1 * 0x184 + 0xec);
    do {
      if (param_1 < 0) break;
      iVar4 = 0;
      param_3 = local_c;
      do {
        FUN_00461040(s_Checking_trigger__d__00482684);
        iVar1 = *(int *)(DAT_004e03c8 + (int)param_3);
        switch(iVar1) {
        case 4:
        case 5:
        case 6:
        case 8:
          FUN_00461040(s_Speed_trigger_found___d__0048269c);
          FUN_00461040(s__p_speed_trigger____d__004826b8);
          FUN_00461040(s_NO_TRIGGER____d__004826d0);
          if (*piVar2 == 0) {
            FUN_00461040(s_Speed_trigger_not_yet_set__004826e4);
            *piVar2 = iVar1;
            if (*piVar3 != 0) {
              FUN_00461040(s_All_triggers_found__returning__00482700);
              return;
            }
          }
          break;
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
          if (*(int *)(DAT_004de6c8 + 0x28 + iVar5) == 1) {
            FUN_00461040(s_Lane_trigger_found___d__00482720);
            FUN_00461040(s__p_lane_trigger____d__0048273c);
            FUN_00461040(s_NO_TRIGGER____d__00482754);
            if (*piVar3 == 0) {
              FUN_00461040(s_Lane_trigger_not_set_yet__00482768);
              *piVar3 = iVar1;
              if (*piVar2 != 0) {
                FUN_00461040(s_All_triggers_found__returning__00482784);
                return;
              }
            }
          }
          break;
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
          if (*(int *)(DAT_004de6c8 + 0x28 + iVar5) == 0) {
            FUN_00461040(s_Lane_trigger_found___d__004827a4);
            FUN_00461040(s__p_lane_trigger____d__004827c0);
            FUN_00461040(s_NO_TRIGGER____d__004827d8);
            if (*piVar3 == 0) {
              FUN_00461040(s_Lane_trigger_not_set_yet__004827ec);
              *piVar3 = iVar1;
              if (*piVar2 != 0) {
                FUN_00461040(s_All_triggers_found__returning__00482808);
                return;
              }
            }
          }
        }
        iVar4 = iVar4 + 1;
        param_3 = param_3 + 1;
      } while (iVar4 < 2);
      param_1 = param_1 + (int)param_2;
      local_c = local_c + (int)param_2 * 0x61;
      FUN_00461040(s_Checking_chunk__d__00482628);
    } while (param_1 <= DAT_004dfb18 + -1);
  }
  FUN_00461040(s_Illegal_chunk__returning_default_0048263c);
  if (*piVar2 == 0) {
    *piVar2 = 8;
  }
  if (*piVar3 == 0) {
    DAT_004a1110 = DAT_004a1110 + 1;
    FUN_00461040(s___04d__No_lane_trigger_found__00482664);
    if (*(int *)(DAT_004de6c8 + 0x28 + iVar5) == 1) {
      *piVar3 = 0x13;
    }
    if (*(int *)(DAT_004de6c8 + 0x28 + iVar5) == 0) {
      *piVar3 = 0x29;
    }
  }
  return;
}


