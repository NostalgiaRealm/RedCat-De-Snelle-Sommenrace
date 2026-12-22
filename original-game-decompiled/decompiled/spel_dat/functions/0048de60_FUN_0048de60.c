
/* ==== FUN_0048de60 @ 0048de60 ==== 
 * signature: undefined4 __cdecl FUN_0048de60(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 0048de60-0048df92
 */

undefined4 __cdecl FUN_0048de60(int param_1,undefined2 param_2,int param_3,int param_4)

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
  undefined2 local_18;
  undefined2 uStack_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_20 = param_1;
  local_1c = param_1 * param_3;
  uStack_28 = 0;
  puStack_30 = &local_14;
  local_8 = 0;
  _local_24 = CONCAT22((param_4 != 0) + 1,1);
  local_c = 0;
  local_4 = 0;
  _local_18 = CONCAT22(param_2,(short)param_3);
  local_14 = 0x14;
  local_10 = 1;
  puStack_2c = &DAT_00540490;
  piStack_34 = DAT_00540488;
  iVar1 = (**(code **)(*DAT_00540488 + 0xc))();
  if (iVar1 != 0) {
    FUN_0048db90(iVar1);
    FUN_00483530((byte *)s__s__d____error_creating_sound_bu_004c823c);
    return 0x2afa;
  }
  iVar1 = (**(code **)(*DAT_00540490 + 0x38))(DAT_00540490,&piStack_34);
  if (iVar1 != 0) {
    FUN_0048db90(iVar1);
    FUN_00483530((byte *)s__s__d____error_setting_format____004c8214);
    return 0x2afa;
  }
  iVar1 = (**(code **)(*DAT_00540490 + 0x30))(DAT_00540490,0,0,1);
  if (iVar1 != 0) {
    FUN_0048db90(iVar1);
    FUN_00483730((byte *)s__s__d____error_starting_primary_s_004c81e0);
  }
  return 0;
}


