
/* ==== FUN_00404f20 @ 00404f20 ==== 
 * signature: int __cdecl FUN_00404f20(int param_1, int param_2, int * param_3, int param_4, int param_5)
 * body: 00404f20-0040541d
 */

int __cdecl FUN_00404f20(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_00461040(s_PICK_LANE_____>START_00481760);
  iVar2 = *(int *)(DAT_004a1080 + 0x24 + *(int *)(param_1 * 0xb0 + 0xc + DAT_004de6c8) * 0x6c);
  FUN_00461040(s_Object__d__AI__d__behavior__d__00481778);
  if (param_5 == 1) {
    FUN_00461040(s_In_illegal_lane____00481798);
    iVar3 = param_4 * 0x20;
    switch(*(undefined4 *)(*param_3 + -0x10 + iVar3)) {
    case 1:
      FUN_00461040(s_Lane_is_faster__004817ac);
      if (*(float *)(*param_3 + -0x14 + iVar3) < *(float *)(DAT_004a10c8 + 0x24 + iVar2 * 0x2c)) {
        return param_4;
      }
    case 0:
      FUN_00461040(s_Lane_is_free__004817c0);
      if (*(int *)(*param_3 + iVar3 + -4) == 0) {
        return param_4 + -1;
      }
      if (*(float *)(*param_3 + iVar3 + -8) <= *(float *)(DAT_004a10c8 + 0x1c + iVar2 * 0x2c)) {
        return param_4;
      }
      return param_4 + -1;
    case 2:
      FUN_00461040(s_Lane_is_slower__004817d0);
      iVar3 = *param_3 + iVar3;
      if (*(float *)(iVar3 + -0x14) < *(float *)(DAT_004a10c8 + 0x24 + iVar2 * 0x2c)) {
        return param_4;
      }
      if (*(int *)(iVar3 + -4) != 0) {
        if (*(float *)(iVar3 + -8) <= *(float *)(DAT_004a10c8 + iVar2 * 0x2c + 0x1c)) {
          return param_4;
        }
        return param_4 + -1;
      }
      return param_4 + -1;
    case 3:
      FUN_00461040(s_Lane_is_brake__004817e4);
      if (2 < *(int *)(*param_3 + 0x10 + iVar3)) {
        return param_4;
      }
      return param_4 + -1;
    case 4:
      FUN_00461040(s_Lane_is_stop__004817f4);
      if (3 < *(int *)(*param_3 + 0x10 + iVar3)) {
        return param_4;
      }
      return param_4 + -1;
    case 5:
      FUN_00461040(s_Lane_is_ghost__00481804);
      if (*(int *)(*param_3 + 0x10 + iVar3) != 5) {
        return param_4;
      }
      return param_4 + -2;
    }
  }
  if (param_4 == param_2 + -1) {
    FUN_00461040(s_Not_in_illegal_lane__>_in_slowes_00481814);
    iVar3 = param_4 * 0x20;
    switch(*(undefined4 *)(*param_3 + 0x10 + iVar3)) {
    case 0:
      FUN_00461040(s_Lane_is_free__staying__00481840);
    case 1:
      FUN_00461040(s_Lane_is_faster__staying__00481858);
      return param_4;
    case 2:
      FUN_00461040(s_Lane_is_slower__checking__00481874);
      if (param_4 == 0) {
        return 0;
      }
      iVar4 = *param_3 + iVar3;
      switch(*(undefined4 *)(iVar4 + -0x10)) {
      case 1:
        if (*(float *)(iVar4 + -0x14) < *(float *)(DAT_004a10c8 + 0x24 + iVar2 * 0x2c)) {
          return param_4;
        }
      case 0:
        if (*(int *)(iVar4 + -4) == 0) {
          return param_4 + -1;
        }
        if (*(float *)(DAT_004a10c8 + 0x1c + iVar2 * 0x2c) < *(float *)(iVar4 + -8)) {
          return param_4 + -1;
        }
        break;
      case 2:
        if ((*(float *)(*(int *)(*param_3 + 8 + iVar3) * 0xb0 + 0x84 + DAT_004de6c8) <
             *(float *)(*(int *)(iVar4 + -0x18) * 0xb0 + 0x84 + DAT_004de6c8)) &&
           (*(float *)(DAT_004a10c8 + 0x24 + iVar2 * 0x2c) <= *(float *)(iVar4 + -0x14))) {
          if (*(int *)(iVar4 + -4) == 0) {
            return param_4 + -1;
          }
          if (*(float *)(DAT_004a10c8 + iVar2 * 0x2c + 0x1c) < *(float *)(iVar4 + -8)) {
            return param_4 + -1;
          }
        }
        break;
      case 3:
      case 4:
      case 5:
        break;
      default:
        goto switchD_00405109_default;
      }
      break;
    case 3:
    case 4:
    case 5:
      FUN_00461040(s_Lane_is_brake__stop_or_ghost__sw_00481890);
      if (param_4 == 0) {
        return 0;
      }
      iVar4 = *param_3 + iVar3;
      switch(*(undefined4 *)(*param_3 + -0x10 + iVar3)) {
      case 1:
        if (*(float *)(iVar4 + -0x14) < *(float *)(DAT_004a10c8 + 0x24 + iVar2 * 0x2c)) {
          return param_4;
        }
      case 0:
        if (*(int *)(iVar4 + -4) == 0) {
          return param_4 + -1;
        }
        if (*(float *)(DAT_004a10c8 + 0x1c + iVar2 * 0x2c) < *(float *)(iVar4 + -8)) {
          return param_4 + -1;
        }
        break;
      case 2:
        if (*(float *)(DAT_004a10c8 + 0x24 + iVar2 * 0x2c) <= *(float *)(iVar4 + -0x14)) {
          if (*(int *)(iVar4 + -4) == 0) {
            return param_4 + -1;
          }
          if (*(float *)(DAT_004a10c8 + iVar2 * 0x2c + 0x1c) < *(float *)(iVar4 + -8)) {
            return param_4 + -1;
          }
        }
        break;
      case 3:
      case 4:
      case 5:
        break;
      default:
        goto switchD_00405109_default;
      }
      break;
    default:
      goto switchD_00405109_default;
    }
  }
  else {
    iVar4 = param_4 * 0x20;
    iVar3 = *param_3 + iVar4;
    switch(*(undefined4 *)(*param_3 + 0x10 + iVar4)) {
    case 2:
    case 3:
    case 4:
    case 5:
      iVar1 = param_4 + -1;
      if ((-1 < iVar1) &&
         ((*(int *)(iVar3 + -0x10) == 0 ||
          ((*(int *)(iVar3 + -0x10) == 1 &&
           (*(float *)(DAT_004a10c8 + 0x24 + iVar2 * 0x2c) <= *(float *)(iVar3 + -0x14))))))) {
        if (*(int *)(iVar3 + -4) == 0) {
          return iVar1;
        }
        if (*(float *)(DAT_004a10c8 + 0x1c + iVar2 * 0x2c) < *(float *)(iVar3 + -8)) {
          return iVar1;
        }
      }
    case 0:
    case 1:
      iVar3 = param_4 + 1;
      if (param_2 <= iVar3) {
        FUN_004611f0(s_SANITY_CHECK___s__d___Lanes_fuck_004818f0);
      }
      iVar4 = *param_3 + iVar4;
      switch(*(undefined4 *)(iVar4 + 0x30)) {
      case 1:
        if (*(float *)(iVar4 + 0x2c) < *(float *)(DAT_004a10c8 + 0x24 + iVar2 * 0x2c)) {
          return param_4;
        }
      case 0:
        if (*(int *)(iVar4 + 0x3c) == 0) {
          return iVar3;
        }
        if (*(float *)(DAT_004a10c8 + 0x1c + iVar2 * 0x2c) < *(float *)(iVar4 + 0x38)) {
          return iVar3;
        }
        return param_4;
      case 2:
      case 3:
      case 4:
      case 5:
        return param_4;
      }
    }
switchD_00405109_default:
    FUN_00461040(s_STAYING__>_END__00481918);
  }
  return param_4;
}


