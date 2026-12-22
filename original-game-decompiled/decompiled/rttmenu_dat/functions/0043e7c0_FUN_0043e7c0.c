
/* ==== FUN_0043e7c0 @ 0043e7c0 ==== 
 * signature: undefined4 __cdecl FUN_0043e7c0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043e7c0-0043e8d9
 */

undefined4 __cdecl FUN_0043e7c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  int unaff_retaddr;
  char *pcVar3;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  undefined4 local_4;
  
  pcVar3 = s_DISK_FOUND__h__d___p__d__0046aee8;
  FUN_00423b10((byte *)s_DISK_FOUND__h__d___p__d__0046aee8);
  bVar1 = FUN_0043e650(param_1,param_2,param_3,&local_10,(datadiskette_record_t *)pcVar3);
  if (CONCAT31(extraout_var,bVar1) == 1) {
    FUN_00423b10((byte *)s_data_disk__hfdstuk___d__paragrf__0046aea4);
    return 1;
  }
  local_10 = 0;
  local_c = 1;
  local_8 = 0;
  local_4 = 0;
  local_8 = FUN_0043eb20(param_1,param_2);
  local_4 = param_3;
  iVar2 = c_basetable::exist(*(c_basetable **)(DAT_00483374 + 0x2c),local_8);
  if (iVar2 == 0) {
    FUN_00423d00((byte *)s__s__d___Error_paragraaf_id_does_n_0046ae70);
  }
  iVar2 = c_basetable::exist(*(c_basetable **)(DAT_00483374 + 0x30),unaff_retaddr);
  if (iVar2 == 0) {
    FUN_00423d00((byte *)s__s__d___Error_speler_id_does_not_0046ae40);
  }
  iVar2 = c_datadiskette::save_record
                    (*(c_datadiskette **)(DAT_00483374 + 8),(datadiskette_record_t *)&local_c,1);
  if (iVar2 == 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_save_datadiske_0046adcc);
  }
  return 1;
}


