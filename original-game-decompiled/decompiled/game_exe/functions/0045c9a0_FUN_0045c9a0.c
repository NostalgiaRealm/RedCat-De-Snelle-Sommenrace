
/* ==== FUN_0045c9a0 @ 0045c9a0 ==== 
 * signature: undefined4 * __fastcall FUN_0045c9a0(undefined4 * param_1)
 * body: 0045c9a0-0045cb7a
 */

undefined4 * __fastcall FUN_0045c9a0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*DAT_00505b64 + 0x18))(DAT_00505b64,param_1 + 0xb,0);
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d____D3DError_Creating_viewp_00498a4c);
  }
  param_1[0xf] = (float)DAT_00499910 / (float)DAT_0049990c;
  _memset(param_1,0,0x2c);
  *param_1 = 0x2c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = DAT_0049990c;
  param_1[4] = DAT_00499910;
  param_1[5] = 0xbf800000;
  param_1[6] = param_1[0xf];
  param_1[7] = 0x40000000;
  param_1[8] = (float)param_1[0xf] * 2.0;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  uVar3 = param_1[0xb];
  piVar2 = (int *)FUN_0044e430(0x505848);
  iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,uVar3);
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d___D3DError_Creating_viewpo_00498a88);
  }
  iVar1 = (**(code **)(*(int *)param_1[0xb] + 0x44))(param_1[0xb],param_1);
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d____error_setting_viewport___00498ac4);
  }
  uVar3 = param_1[0xb];
  piVar2 = (int *)FUN_0044e430(0x505848);
  iVar1 = (**(code **)(*piVar2 + 0x34))(piVar2,uVar3);
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d___D3DError_Setting_viewpor_00498afc);
  }
  param_1[0xc] = 1;
  return param_1;
}


