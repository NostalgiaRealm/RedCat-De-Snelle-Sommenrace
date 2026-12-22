
/* ==== FUN_004807c0 @ 004807c0 ==== 
 * signature: undefined4 * __fastcall FUN_004807c0(undefined4 * param_1)
 * body: 004807c0-004808f0
 */

undefined4 * __fastcall FUN_004807c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = param_1 + 0xb;
  iVar2 = (**(code **)(*DAT_00530b8c + 0x18))(DAT_00530b8c,puVar1,0);
  if (iVar2 != 0) {
    FUN_0047e280(iVar2);
    FUN_00483730((byte *)s__s__d____D3DError_Creating_viewp_004c447c);
  }
  param_1[0xf] = (float)DAT_004c4d5c / (float)DAT_004c4d58;
  puVar3 = param_1;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *param_1 = 0x2c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = DAT_004c4d58;
  iVar2 = DAT_004c4d5c;
  param_1[8] = (float)param_1[0xf] + (float)param_1[0xf];
  param_1[4] = iVar2;
  param_1[5] = 0xbf800000;
  param_1[6] = param_1[0xf];
  param_1[7] = 0x40000000;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  iVar2 = (**(code **)(*DAT_00530acc + 0x18))(DAT_00530acc,*puVar1);
  if (iVar2 != 0) {
    FUN_0047e280(iVar2);
    FUN_00483730((byte *)s__s__d___D3DError_Creating_viewpo_004c43a8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x44))((int *)*puVar1,param_1);
  if (iVar2 != 0) {
    FUN_0047e280(iVar2);
    FUN_00483730((byte *)s__s__d____error_setting_viewport___004c4454);
  }
  iVar2 = (**(code **)(*DAT_00530acc + 0x34))(DAT_00530acc,*puVar1);
  if (iVar2 != 0) {
    FUN_0047e280(iVar2);
    FUN_00483730((byte *)s__s__d___D3DError_Setting_viewpor_004c437c);
  }
  param_1[0xc] = 1;
  return param_1;
}


