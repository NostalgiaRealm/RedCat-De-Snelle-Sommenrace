
/* ==== FUN_00425ea0 @ 00425ea0 ==== 
 * signature: undefined4 __cdecl FUN_00425ea0(int param_1, undefined4 param_2, int param_3)
 * body: 00425ea0-00425fb9
 */

undefined4 __cdecl FUN_00425ea0(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  int local_4;
  
  FUN_004262e6((byte *)s_DISK_FOUND__h__d___p__d__00468688);
  bVar1 = FUN_00425d30(param_1,param_2,param_3,(datadiskette_record_t *)&local_10);
  if (CONCAT31(extraout_var,bVar1) == 1) {
    FUN_004262e6((byte *)s_data_disk__hfdstuk___d__paragrf__00468644);
    return 1;
  }
  local_10 = 0;
  local_c = 1;
  local_8 = 0;
  local_4 = 0;
  local_8 = FUN_00426230(param_1,param_2);
  local_4 = param_3;
  iVar2 = c_basetable::exist(*(c_basetable **)(DAT_00477814 + 0x2c),local_8);
  if (iVar2 == 0) {
    FUN_004265ba((byte *)s__s__d___Error_paragraaf_id_does_n_00468610);
  }
  iVar2 = c_basetable::exist(*(c_basetable **)(DAT_00477814 + 0x30),local_4);
  if (iVar2 == 0) {
    FUN_004265ba((byte *)s__s__d___Error_speler_id_does_not_004685e0);
  }
  iVar2 = c_datadiskette::save_record
                    (*(c_datadiskette **)(DAT_00477814 + 8),(datadiskette_record_t *)&local_10,1);
  if (iVar2 == 0) {
    FUN_004265ba((byte *)s__s__d___Could_not_save_datadiske_0046856c);
  }
  return 1;
}


