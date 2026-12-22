
/* ==== FUN_00402600 @ 00402600 ==== 
 * signature: undefined __cdecl FUN_00402600(int param_1, int param_2)
 * body: 00402600-004028de
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00402600(int param_1,int param_2)

{
  int local_8;
  int local_4;
  
  FUN_004659d0(s_RESET_COP___004875f0);
  FUN_004090c0(param_1,&local_4,&local_8);
  FUN_004659d0(s_Speed_trigger_value____d__00487600);
  switch(local_4) {
  case 4:
    FUN_004659d0(s_Setting_max_speed_to__f__00487638);
    *(undefined4 *)(param_2 * 0x20 + 0x14 + DAT_004a7e00) = 0x41855c29;
    break;
  case 5:
    FUN_004659d0(s_Setting_max_speed_to__f__00487654);
    *(undefined4 *)(param_2 * 0x20 + 0x14 + DAT_004a7e00) = 0x41b1c28f;
    break;
  case 6:
    FUN_004659d0(s_Setting_max_speed_to__f__00487670);
    *(undefined4 *)(param_2 * 0x20 + 0x14 + DAT_004a7e00) = 0x420551ec;
    break;
  default:
    FUN_004659d0(s_ILLEGAL_SPEED_TRIGGER_____0048768c);
    break;
  case 8:
    FUN_004659d0(s_Setting_max_speed_to__f__0048761c);
    *(float *)(param_2 * 0x20 + 0x14 + DAT_004a7e00) = _DAT_004dd360 + _DAT_004dd360;
  }
  if (*(int *)(DAT_004e6030 + 0x28 + param_1 * 0xb0) == 1) {
    FUN_004659d0(s_Lane_trigger_value____d__004876a8);
    switch(local_8) {
    case 0x12:
      FUN_004659d0(s_Setting_max_lanes____d__004876c4);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a7e00) = 0x3f800000;
      break;
    case 0x13:
      FUN_004659d0(s_Setting_max_lanes____d__004876e0);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a7e00) = 0x40000000;
      break;
    case 0x14:
      FUN_004659d0(s_Setting_max_lanes____d__004876fc);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a7e00) = 0x40400000;
      break;
    case 0x15:
      FUN_004659d0(s_Setting_max_lanes____d__00487718);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a7e00) = 0x40800000;
      break;
    default:
      FUN_004659d0(s_ILLEGAL_LANE_TRIGGER____00487734);
    }
  }
  if (*(int *)(DAT_004e6030 + 0x28 + param_1 * 0xb0) == 0) {
    FUN_004659d0(s_Lane_trigger_value____d__00487750);
    switch(local_8) {
    case 0x28:
      FUN_004659d0(s_Setting_max_lanes____d__0048776c);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a7e00) = 0x3f800000;
      return;
    case 0x29:
      FUN_004659d0(s_Setting_max_lanes____d__00487788);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a7e00) = 0x40000000;
      return;
    case 0x2a:
      FUN_004659d0(s_Setting_max_lanes____d__004877a4);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a7e00) = 0x40400000;
      return;
    case 0x2b:
      FUN_004659d0(s_Setting_max_lanes____d__004877c0);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a7e00) = 0x40800000;
      return;
    default:
      FUN_004659d0(s_ILLEGAL_LANE_TRIGGER____004877dc);
    }
  }
  return;
}


