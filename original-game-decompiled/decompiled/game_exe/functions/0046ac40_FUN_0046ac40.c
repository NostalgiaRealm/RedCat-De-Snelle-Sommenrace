
/* ==== FUN_0046ac40 @ 0046ac40 ==== 
 * signature: undefined4 __cdecl FUN_0046ac40(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 0046ac40-0046ad7b
 */

undefined4 __cdecl FUN_0046ac40(int param_1,undefined2 param_2,int param_3,int param_4)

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
  puStack_2c = &DAT_0050b33c;
  piStack_34 = DAT_0050b334;
  _local_24 = CONCAT22((param_4 != 0) + 1,1);
  local_14 = 0x14;
  local_10 = 1;
  iVar1 = (**(code **)(*DAT_0050b334 + 0xc))();
  if (iVar1 != 0) {
    FUN_0046a930(iVar1);
    FUN_00461040(s__s__d____error_creating_sound_bu_0049cb7c);
    return 0x2afa;
  }
  iVar1 = (**(code **)(*DAT_0050b33c + 0x38))(DAT_0050b33c,&piStack_34);
  if (iVar1 != 0) {
    FUN_0046a930(iVar1);
    FUN_00461040(s__s__d____error_setting_format____0049cb54);
    return 0x2afa;
  }
  iVar1 = (**(code **)(*DAT_0050b33c + 0x30))(DAT_0050b33c,0,0,1);
  if (iVar1 != 0) {
    FUN_0046a930(iVar1);
    FUN_004611f0(s__s__d____error_starting_primary_s_0049cb20);
  }
  return 0;
}


