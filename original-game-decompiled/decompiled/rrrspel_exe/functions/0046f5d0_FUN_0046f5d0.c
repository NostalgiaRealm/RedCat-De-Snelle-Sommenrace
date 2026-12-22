
/* ==== FUN_0046f5d0 @ 0046f5d0 ==== 
 * signature: undefined4 __cdecl FUN_0046f5d0(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 0046f5d0-0046f70b
 */

undefined4 __cdecl FUN_0046f5d0(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined2 local_24;
  short sStack_22;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_1c = param_3 * param_1;
  local_18 = CONCAT22(param_2,(short)param_3);
  uStack_28 = 0;
  puStack_30 = &local_14;
  local_8 = 0;
  local_20 = param_1;
  local_c = 0;
  local_4 = 0;
  puStack_2c = &DAT_00512cb4;
  piStack_34 = DAT_00512cac;
  _local_24 = CONCAT22((param_4 != 0) + 1,1);
  local_14 = 0x14;
  local_10 = 1;
  iVar1 = (**(code **)(*DAT_00512cac + 0xc))();
  if (iVar1 != 0) {
    FUN_0046f2c0(iVar1);
    FUN_004659d0(s__s__d____error_creating_sound_bu_004a4234);
    return 0x2afa;
  }
  iVar1 = (**(code **)(*DAT_00512cb4 + 0x38))(DAT_00512cb4,&piStack_34);
  if (iVar1 != 0) {
    FUN_0046f2c0(iVar1);
    FUN_004659d0(s__s__d____error_setting_format____004a420c);
    return 0x2afa;
  }
  iVar1 = (**(code **)(*DAT_00512cb4 + 0x30))(DAT_00512cb4,0,0,1);
  if (iVar1 != 0) {
    FUN_0046f2c0(iVar1);
    FUN_00465b80(s__s__d____error_starting_primary_s_004a41d8);
  }
  return 0;
}


