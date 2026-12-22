
/* ==== FUN_00461320 @ 00461320 ==== 
 * signature: undefined4 * __fastcall FUN_00461320(undefined4 * param_1)
 * body: 00461320-004614fa
 */

undefined4 * __fastcall FUN_00461320(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*DAT_0050d4dc + 0x18))(DAT_0050d4dc,param_1 + 0xb,0);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d____D3DError_Creating_viewp_004a0104);
  }
  param_1[0xf] = (float)DAT_004a0fc8 / (float)DAT_004a0fc4;
  _memset(param_1,0,0x2c);
  *param_1 = 0x2c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = DAT_004a0fc4;
  param_1[4] = DAT_004a0fc8;
  param_1[5] = 0xbf800000;
  param_1[6] = param_1[0xf];
  param_1[7] = 0x40000000;
  param_1[8] = (float)param_1[0xf] * 2.0;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  uVar3 = param_1[0xb];
  piVar2 = (int *)FUN_00452b70(0x50d1c0);
  iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,uVar3);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d___D3DError_Creating_viewpo_004a0140);
  }
  iVar1 = (**(code **)(*(int *)param_1[0xb] + 0x44))(param_1[0xb],param_1);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d____error_setting_viewport___004a017c);
  }
  uVar3 = param_1[0xb];
  piVar2 = (int *)FUN_00452b70(0x50d1c0);
  iVar1 = (**(code **)(*piVar2 + 0x34))(piVar2,uVar3);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d___D3DError_Setting_viewpor_004a01b4);
  }
  param_1[0xc] = 1;
  return param_1;
}


