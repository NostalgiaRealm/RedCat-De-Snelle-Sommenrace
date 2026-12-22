
/* ==== FUN_00405c30 @ 00405c30 ==== 
 * signature: float10 __cdecl FUN_00405c30(int param_1, int param_2, float param_3)
 * body: 00405c30-00405f1b
 */

float10 __cdecl FUN_00405c30(int param_1,int param_2,float param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_004659d0(s_ADJUST_SPEED__>_START__00488ae8);
  iVar2 = *(int *)(DAT_004a87c0 + 0x24 + *(int *)(param_1 * 0xb0 + 0xc + DAT_004e6030) * 0x6c);
  FUN_004659d0(s_Object___d__AI_INDEX___d__Behavi_00488b00);
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 0:
    FUN_004659d0(s_Lane_is_free__00488b2c);
    return (float10)*(float *)(DAT_004a8808 + 0x14 + iVar2 * 0x2c);
  case 1:
    break;
  case 2:
    FUN_004659d0(s_Lane_is_slower__00488cc8);
    iVar2 = iVar2 * 0x2c;
    if (*(float *)(param_2 + 0xc) < *(float *)(DAT_004a8808 + 0x20 + iVar2)) {
      FUN_004659d0(s_Too_close___returning__f_00488cdc);
      return (float10)*(float *)(*(int *)(param_2 + 8) * 0xb0 + 0x84 + DAT_004e6030) * (float10)0.75
      ;
    }
    if (*(float *)(DAT_004a8808 + 0x24 + iVar2) <= *(float *)(param_2 + 0xc)) {
      FUN_004659d0(s_Far_away___returning__f__00488d18);
      return (float10)*(float *)(DAT_004a8808 + 0x14 + iVar2);
    }
    FUN_004659d0(s_Getting_close___returning__f_00488cf8);
    return (float10)*(float *)(DAT_004e6030 + 0x84 + *(int *)(param_2 + 8) * 0xb0);
  case 3:
    param_3 = param_3 * 0.75;
    if (param_3 < 2.0) {
      param_3 = 2.0;
    }
    FUN_004659d0(s_Lane_is_brake__slowing_down_to___00488d34);
    return (float10)param_3;
  case 4:
    FUN_004659d0(s_Lane_is_stop__halting_returning_0_00488d58);
    return (float10)2.0;
  default:
    FUN_004659d0(s_ERROR__Returning__f__00488d7c);
    return (float10)*(float *)(DAT_004a8808 + 0x14 + iVar2 * 0x2c);
  }
  FUN_004659d0(s_Lane_is_faster__00488b3c);
  iVar1 = DAT_004a8808 + iVar2 * 0x2c;
  if (*(float *)(param_2 + 0xc) < *(float *)(DAT_004a8808 + 0x20 + iVar2 * 0x2c)) {
    FUN_004659d0(s_Too_close__braking_a_little__00488b50);
    FUN_004659d0(s_Object__d__current_speed___f__00488b70);
    FUN_004659d0(s_p_lane_status_m_dead_end____d_p__00488b90);
    return (float10)*(float *)(*(int *)(param_2 + 8) * 0xb0 + 0x84 + DAT_004e6030) * (float10)0.75;
  }
  if (*(float *)(iVar1 + 0x24) <= *(float *)(param_2 + 0xc)) {
    return (float10)*(float *)(iVar1 + 0x14);
  }
  FUN_004659d0(s_Close__matching_speed__00488cb0);
  return (float10)*(float *)(DAT_004e6030 + 0x84 + *(int *)(param_2 + 8) * 0xb0);
}


