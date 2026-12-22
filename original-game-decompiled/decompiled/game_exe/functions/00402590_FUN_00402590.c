
/* ==== FUN_00402590 @ 00402590 ==== 
 * signature: undefined __cdecl FUN_00402590(int param_1, int param_2)
 * body: 00402590-0040286e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00402590(int param_1,int param_2)

{
  int local_8;
  int local_4;
  
  FUN_00461040(s_RESET_COP___00480560);
  FUN_00409000(param_1,&local_4,&local_8);
  FUN_00461040(s_Speed_trigger_value____d__00480570);
  switch(local_4) {
  case 4:
    FUN_00461040(s_Setting_max_speed_to__f__004805a8);
    *(undefined4 *)(param_2 * 0x20 + 0x14 + DAT_004a06c0) = 0x41855c29;
    break;
  case 5:
    FUN_00461040(s_Setting_max_speed_to__f__004805c4);
    *(undefined4 *)(param_2 * 0x20 + 0x14 + DAT_004a06c0) = 0x41b1c28f;
    break;
  case 6:
    FUN_00461040(s_Setting_max_speed_to__f__004805e0);
    *(undefined4 *)(param_2 * 0x20 + 0x14 + DAT_004a06c0) = 0x420551ec;
    break;
  default:
    FUN_00461040(s_ILLEGAL_SPEED_TRIGGER_____004805fc);
    break;
  case 8:
    FUN_00461040(s_Setting_max_speed_to__f__0048058c);
    *(float *)(param_2 * 0x20 + 0x14 + DAT_004a06c0) = _DAT_004d5c28 + _DAT_004d5c28;
  }
  if (*(int *)(DAT_004de6c8 + 0x28 + param_1 * 0xb0) == 1) {
    FUN_00461040(s_Lane_trigger_value____d__00480618);
    switch(local_8) {
    case 0x12:
      FUN_00461040(s_Setting_max_lanes____d__00480634);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a06c0) = 0x3f800000;
      break;
    case 0x13:
      FUN_00461040(s_Setting_max_lanes____d__00480650);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a06c0) = 0x40000000;
      break;
    case 0x14:
      FUN_00461040(s_Setting_max_lanes____d__0048066c);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a06c0) = 0x40400000;
      break;
    case 0x15:
      FUN_00461040(s_Setting_max_lanes____d__00480688);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a06c0) = 0x40800000;
      break;
    default:
      FUN_00461040(s_ILLEGAL_LANE_TRIGGER____004806a4);
    }
  }
  if (*(int *)(DAT_004de6c8 + 0x28 + param_1 * 0xb0) == 0) {
    FUN_00461040(s_Lane_trigger_value____d__004806c0);
    switch(local_8) {
    case 0x28:
      FUN_00461040(s_Setting_max_lanes____d__004806dc);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a06c0) = 0x3f800000;
      return;
    case 0x29:
      FUN_00461040(s_Setting_max_lanes____d__004806f8);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a06c0) = 0x40000000;
      return;
    case 0x2a:
      FUN_00461040(s_Setting_max_lanes____d__00480714);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a06c0) = 0x40400000;
      return;
    case 0x2b:
      FUN_00461040(s_Setting_max_lanes____d__00480730);
      *(undefined4 *)(param_2 * 0x20 + 0x18 + DAT_004a06c0) = 0x40800000;
      return;
    default:
      FUN_00461040(s_ILLEGAL_LANE_TRIGGER____0048074c);
    }
  }
  return;
}


