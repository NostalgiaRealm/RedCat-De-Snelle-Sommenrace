
/* ==== FUN_00446293 @ 00446293 ==== 
 * signature: undefined __stdcall FUN_00446293(undefined4 * param_1, int param_2, int param_3, int param_4)
 * body: 00446293-0044629f
 */

void FUN_00446293(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_2 < 0) || (DAT_004e7d34 < param_2)) {
    FUN_00465b80(s__rceng_get_waypoint_position__il_0049b5fc);
  }
  iVar2 = FUN_00446300(param_2,param_3,param_4);
  puVar1 = (undefined4 *)(iVar2 * 0x50 + 8 + DAT_004e7d78);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return;
}


