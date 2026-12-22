
/* ==== FUN_00442610 @ 00442610 ==== 
 * signature: undefined __cdecl FUN_00442610(undefined4 * param_1, int param_2, int param_3, int param_4)
 * body: 00442610-00442668
 */

void __cdecl FUN_00442610(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_2 < 0) || (DAT_004e03cc < param_2)) {
    FUN_004611f0(s__rceng_get_waypoint_position__il_004940ac);
  }
  iVar2 = FUN_00442670(param_2,param_3,param_4);
  puVar1 = (undefined4 *)(iVar2 * 0x50 + 8 + DAT_004e0410);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return;
}


