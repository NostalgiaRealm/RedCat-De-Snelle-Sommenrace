
/* ==== FUN_0043e730 @ 0043e730 ==== 
 * signature: undefined4 __cdecl FUN_0043e730(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043e730-0043e7b4
 */

undefined4 __cdecl FUN_0043e730(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  char *pcVar3;
  datadiskette_record_t local_c [4];
  undefined4 uStack_8;
  
  pcVar3 = s_DISK_READ__h__d___p__d__0046ae24;
  FUN_00423b10((byte *)s_DISK_READ__h__d___p__d__0046ae24);
  bVar1 = FUN_0043e650(param_1,param_2,param_3,&stack0xfffffff0,(datadiskette_record_t *)pcVar3);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_00423d00((byte *)s__s__d___Error_Could_not_read_rec_0046adfc);
  }
  uStack_8 = 0;
  iVar2 = c_datadiskette::save_record(*(c_datadiskette **)(DAT_00483374 + 8),local_c,0);
  if (iVar2 == 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_save_datadiske_0046adcc);
  }
  return 1;
}


