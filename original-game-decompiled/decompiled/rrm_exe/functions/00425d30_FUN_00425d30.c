
/* ==== FUN_00425d30 @ 00425d30 ==== 
 * signature: bool __cdecl FUN_00425d30(int param_1, undefined4 param_2, undefined4 param_3, datadiskette_record_t * param_4)
 * body: 00425d30-00425e09
 */

bool __cdecl
FUN_00425d30(int param_1,undefined4 param_2,undefined4 param_3,datadiskette_record_t *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char local_100 [256];
  
  iVar3 = 0x14;
  uVar1 = FUN_00426230(param_1,param_2);
  if (uVar1 == 0) {
    FUN_004265ba((byte *)s__s__d___Unknown_paragraaf_h__d___0046853c);
  }
  FUN_0044e295(local_100,0x100,(byte *)s_WHERE__DataDiskette___Paragraaf__004684ec);
  do {
    iVar2 = c_basetable::execute_sql_query(*(c_basetable **)(DAT_00477814 + 8),local_100);
    if (iVar2 != 0) goto LAB_00425dc8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_004265ba((byte *)s__s__d___Could_not_set_query___s__004684c8);
LAB_00425dc8:
  iVar3 = c_basetable::move_first_sql(*(c_basetable **)(DAT_00477814 + 8));
  if (iVar3 == 0) {
    return false;
  }
  iVar3 = c_datadiskette::get_current_record_sql(*(c_datadiskette **)(DAT_00477814 + 8),param_4);
  return iVar3 != 0;
}


