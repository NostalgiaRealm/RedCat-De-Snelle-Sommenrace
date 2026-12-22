
/* ==== FUN_00425e10 @ 00425e10 ==== 
 * signature: undefined4 __cdecl FUN_00425e10(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00425e10-00425e94
 */

undefined4 __cdecl FUN_00425e10(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  datadiskette_record_t local_10 [4];
  undefined4 local_c;
  
  FUN_004262e6((byte *)s_DISK_READ__h__d___p__d__004685c4);
  bVar1 = FUN_00425d30(param_1,param_2,param_3,local_10);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_004265ba((byte *)s__s__d___Error_Could_not_read_rec_0046859c);
  }
  local_c = 0;
  iVar2 = c_datadiskette::save_record(*(c_datadiskette **)(DAT_00477814 + 8),local_10,0);
  if (iVar2 == 0) {
    FUN_004265ba((byte *)s__s__d___Could_not_save_datadiske_0046856c);
  }
  return 1;
}


