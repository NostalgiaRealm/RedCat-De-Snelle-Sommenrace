
/* ==== FUN_00467d00 @ 00467d00 ==== 
 * signature: undefined __cdecl FUN_00467d00(undefined4 param_1, undefined4 * param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 00467d00-00467d5c
 */

void __cdecl
FUN_00467d00(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_ESI;
  
  if (((int)param_2 < 0) || (DAT_0050b42c < (int)param_2)) {
    FUN_00483730((byte *)s__rceng_get_waypoint_position__il_004c0f4c);
  }
  iVar4 = FUN_00467d60((int)param_2,param_4,param_5,unaff_ESI);
  puVar1 = (undefined4 *)(iVar4 * 0x50 + 8 + DAT_0050b3e0);
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  *param_2 = *puVar1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  return;
}


