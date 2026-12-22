
/* ==== FUN_00404530 @ 00404530 ==== 
 * signature: undefined __cdecl FUN_00404530(undefined4 * param_1, int param_2, int param_3)
 * body: 00404530-004045c6
 */

void __cdecl FUN_00404530(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_00461040(s_find_dead_end_p_lane_info____08X_004815d4);
  iVar2 = param_3;
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = 0xffffffff;
    return;
  }
  do {
    FUN_00461040(s_Checking_l_wp____d__00481610);
    if (param_2 == -1) {
      *param_1 = 1;
      param_1[1] = param_3 - iVar2;
      return;
    }
    iVar1 = param_2 * 0x50 + DAT_004e0410;
    param_2 = *(int *)(iVar1 + 0x14);
    if (((param_2 != -1) || (param_2 = *(int *)(iVar1 + 0x1c), param_2 != -1)) ||
       (param_2 = *(int *)(iVar1 + 0x18), param_2 != -1)) {
      iVar2 = iVar2 + -1;
    }
  } while (iVar2 != 0);
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  return;
}


