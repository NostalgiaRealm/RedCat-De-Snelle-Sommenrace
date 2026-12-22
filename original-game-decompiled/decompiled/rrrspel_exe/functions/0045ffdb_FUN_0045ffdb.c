
/* ==== FUN_0045ffdb @ 0045ffdb ==== 
 * signature: undefined4 * __fastcall FUN_0045ffdb(undefined4 * param_1)
 * body: 0045ffdb-00460168
 */

undefined4 * __fastcall FUN_0045ffdb(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  param_1[0x15] = 0;
  param_1[0x19] = 4;
  param_1[0x17] = 1;
  param_1[0x18] = 0xffffffff;
  param_1[0x16] = 0;
  _memset(param_1,0,0x50);
  *param_1 = 0x50;
  param_1[1] = 0x3f800000;
  param_1[2] = 0x3f800000;
  param_1[3] = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[0x13] = 0x10;
  iVar1 = (**(code **)(*DAT_0050d4dc + 0x14))(DAT_0050d4dc,param_1 + 0x15,0);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d____error_creating_material_0049f85c);
  }
  iVar1 = (**(code **)(*(int *)param_1[0x15] + 0xc))(param_1[0x15],param_1);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d____error_setting_material___0049f894);
  }
  puVar3 = param_1 + 0x14;
  uVar2 = FUN_00452b70(0x50d1c0);
  iVar1 = (**(code **)(*(int *)param_1[0x15] + 0x14))(param_1[0x15],uVar2,puVar3);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d____error_getting_material_h_0049f8cc);
  }
  param_1[0x16] = 1;
  FUN_00421210((int)param_1);
  return param_1;
}


