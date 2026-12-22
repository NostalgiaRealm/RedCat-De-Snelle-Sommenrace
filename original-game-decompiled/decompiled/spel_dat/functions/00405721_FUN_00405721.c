
/* ==== FUN_00405721 @ 00405721 ==== 
 * signature: undefined __stdcall FUN_00405721(int param_1, int * param_2, int * param_3)
 * body: 00405721-0040572f
 */

void FUN_00405721(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iStack_c;
  int iStack_8;
  
  piVar3 = param_3;
  piVar2 = param_2;
  FUN_00483530((byte *)s_BACKTRACK_SPEED_TRIGGER_004a6100);
  *param_2 = 0;
  *param_3 = 0;
  iVar4 = param_1 * 0xc4;
  param_3 = *(int **)(DAT_00509728 + 0x1c + iVar4);
  FUN_00483530((byte *)s_Chunk____d__004a611c);
  iVar5 = *(int *)(DAT_00509728 + 0x30 + iVar4);
  FUN_00483530((byte *)s_Side____d__004a612c);
  if (iVar5 == 0) {
    if (DAT_005001de == 0) {
      param_2 = (int *)0x1;
      pcVar6 = s_Side_is_left__004a6138;
    }
    else {
      param_2 = (int *)0xffffffff;
      pcVar6 = s_Side_is_left__004a6148;
    }
  }
  else if (DAT_005001de == 0) {
    param_2 = (int *)0xffffffff;
    pcVar6 = s_Side_is_right__004a6158;
  }
  else {
    param_2 = (int *)0x1;
    pcVar6 = s_Side_is_right__004a6168;
  }
  FUN_00483530((byte *)pcVar6);
  FUN_00483530((byte *)s_Starting_loop____004a6178);
  FUN_00483530((byte *)s_Checking_chunk__d__004a618c);
  if ((int)param_3 <= DAT_0050ab20 + -1) {
    iStack_8 = (int)param_3 * 0x984 + 0xec;
    do {
      if ((int)param_3 < 0) break;
      iVar5 = 0;
      iStack_c = iStack_8;
      do {
        FUN_00483530((byte *)s_Checking_trigger__d__004a61e8);
        iVar1 = *(int *)(iStack_c + DAT_0050b428);
        switch(iVar1) {
        case 4:
        case 5:
        case 6:
        case 8:
          FUN_00483530((byte *)s_Speed_trigger_found___d__004a6200);
          FUN_00483530((byte *)s__p_speed_trigger____d__004a621c);
          FUN_00483530((byte *)s_NO_TRIGGER____d__004a6234);
          if (*piVar2 == 0) {
            FUN_00483530((byte *)s_Speed_trigger_not_yet_set__004a6248);
            *piVar2 = iVar1;
            if (*piVar3 != 0) {
              FUN_00483530((byte *)s_All_triggers_found__returning__004a6264);
              return;
            }
          }
          break;
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
          if (*(int *)(iVar4 + 0x30 + DAT_00509728) == 1) {
            FUN_00483530((byte *)s_Lane_trigger_found___d__004a6284);
            FUN_00483530((byte *)s__p_lane_trigger____d__004a62a0);
            FUN_00483530((byte *)s_NO_TRIGGER____d__004a62b8);
            if (*piVar3 == 0) {
              FUN_00483530((byte *)s_Lane_trigger_not_set_yet__004a62cc);
              *piVar3 = iVar1;
              if (*piVar2 != 0) {
                FUN_00483530((byte *)s_All_triggers_found__returning__004a62e8);
                return;
              }
            }
          }
          break;
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
          if (*(int *)(iVar4 + 0x30 + DAT_00509728) == 0) {
            FUN_00483530((byte *)s_Lane_trigger_found___d__004a6308);
            FUN_00483530((byte *)s__p_lane_trigger____d__004a6324);
            FUN_00483530((byte *)s_NO_TRIGGER____d__004a633c);
            if (*piVar3 == 0) {
              FUN_00483530((byte *)s_Lane_trigger_not_set_yet__004a6350);
              *piVar3 = iVar1;
              if (*piVar2 != 0) {
                FUN_00483530((byte *)s_All_triggers_found__returning__004a636c);
                return;
              }
            }
          }
        }
        iVar5 = iVar5 + 1;
        iStack_c = iStack_c + 4;
      } while (iVar5 < 2);
      param_3 = (int *)((int)param_3 + (int)param_2);
      iStack_8 = iStack_8 + (int)param_2 * 0x984;
      FUN_00483530((byte *)s_Checking_chunk__d__004a618c);
    } while ((int)param_3 <= DAT_0050ab20 + -1);
  }
  FUN_00483530((byte *)s_Illegal_chunk__returning_default_004a61a0);
  if (*piVar2 == 0) {
    *piVar2 = 8;
  }
  if (*piVar3 == 0) {
    DAT_004cad30 = DAT_004cad30 + 1;
    FUN_00483530((byte *)s___04d__No_lane_trigger_found__004a61c8);
    if (*(int *)(DAT_00509728 + 0x30 + iVar4) == 1) {
      *piVar3 = 0x13;
    }
    if (*(int *)(DAT_00509728 + 0x30 + iVar4) == 0) {
      *piVar3 = 0x29;
    }
  }
  return;
}


