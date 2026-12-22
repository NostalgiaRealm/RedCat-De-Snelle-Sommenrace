
/* ==== FUN_00405ba0 @ 00405ba0 ==== 
 * signature: float10 __cdecl FUN_00405ba0(int param_1, int param_2, float param_3)
 * body: 00405ba0-00405e8b
 */

float10 __cdecl FUN_00405ba0(int param_1,int param_2,float param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_00461040(s_ADJUST_SPEED__>_START__00481a58);
  iVar2 = *(int *)(DAT_004a1080 + 0x24 + *(int *)(param_1 * 0xb0 + 0xc + DAT_004de6c8) * 0x6c);
  FUN_00461040(s_Object___d__AI_INDEX___d__Behavi_00481a70);
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 0:
    FUN_00461040(s_Lane_is_free__00481a9c);
    return (float10)*(float *)(DAT_004a10c8 + 0x14 + iVar2 * 0x2c);
  case 1:
    break;
  case 2:
    FUN_00461040(s_Lane_is_slower__00481c38);
    iVar2 = iVar2 * 0x2c;
    if (*(float *)(param_2 + 0xc) < *(float *)(DAT_004a10c8 + 0x20 + iVar2)) {
      FUN_00461040(s_Too_close___returning__f_00481c4c);
      return (float10)*(float *)(*(int *)(param_2 + 8) * 0xb0 + 0x84 + DAT_004de6c8) * (float10)0.75
      ;
    }
    if (*(float *)(DAT_004a10c8 + 0x24 + iVar2) <= *(float *)(param_2 + 0xc)) {
      FUN_00461040(s_Far_away___returning__f__00481c88);
      return (float10)*(float *)(DAT_004a10c8 + 0x14 + iVar2);
    }
    FUN_00461040(s_Getting_close___returning__f_00481c68);
    return (float10)*(float *)(DAT_004de6c8 + 0x84 + *(int *)(param_2 + 8) * 0xb0);
  case 3:
    param_3 = param_3 * 0.75;
    if (param_3 < 2.0) {
      param_3 = 2.0;
    }
    FUN_00461040(s_Lane_is_brake__slowing_down_to___00481ca4);
    return (float10)param_3;
  case 4:
    FUN_00461040(s_Lane_is_stop__halting_returning_0_00481cc8);
    return (float10)2.0;
  default:
    FUN_00461040(s_ERROR__Returning__f__00481cec);
    return (float10)*(float *)(DAT_004a10c8 + 0x14 + iVar2 * 0x2c);
  }
  FUN_00461040(s_Lane_is_faster__00481aac);
  iVar1 = DAT_004a10c8 + iVar2 * 0x2c;
  if (*(float *)(param_2 + 0xc) < *(float *)(DAT_004a10c8 + 0x20 + iVar2 * 0x2c)) {
    FUN_00461040(s_Too_close__braking_a_little__00481ac0);
    FUN_00461040(s_Object__d__current_speed___f__00481ae0);
    FUN_00461040(s_p_lane_status_m_dead_end____d_p__00481b00);
    return (float10)*(float *)(*(int *)(param_2 + 8) * 0xb0 + 0x84 + DAT_004de6c8) * (float10)0.75;
  }
  if (*(float *)(iVar1 + 0x24) <= *(float *)(param_2 + 0xc)) {
    return (float10)*(float *)(iVar1 + 0x14);
  }
  FUN_00461040(s_Close__matching_speed__00481c20);
  return (float10)*(float *)(DAT_004de6c8 + 0x84 + *(int *)(param_2 + 8) * 0xb0);
}


