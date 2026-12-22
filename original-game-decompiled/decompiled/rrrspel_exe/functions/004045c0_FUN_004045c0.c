
/* ==== FUN_004045c0 @ 004045c0 ==== 
 * signature: undefined __cdecl FUN_004045c0(undefined4 * param_1, int param_2, int param_3)
 * body: 004045c0-00404656
 */

void __cdecl FUN_004045c0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_004659d0(s_find_dead_end_p_lane_info____08X_00488664);
  iVar2 = param_3;
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = 0xffffffff;
    return;
  }
  do {
    FUN_004659d0(s_Checking_l_wp____d__004886a0);
    if (param_2 == -1) {
      *param_1 = 1;
      param_1[1] = param_3 - iVar2;
      return;
    }
    iVar1 = param_2 * 0x50 + DAT_004e7d78;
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


