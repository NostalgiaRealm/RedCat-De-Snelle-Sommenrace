
/* ==== FUN_0043e650 @ 0043e650 ==== 
 * signature: bool __cdecl FUN_0043e650(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, datadiskette_record_t * param_5)
 * body: 0043e650-0043e729
 */

bool __cdecl
FUN_0043e650(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            datadiskette_record_t *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char acStack_fc [252];
  
  iVar3 = 0x14;
  uVar1 = FUN_0043eb20(param_1,param_2);
  if (uVar1 == 0) {
    FUN_00423d00((byte *)s__s__d___Unknown_paragraaf_h__d___0046ad9c);
  }
  FUN_0043fed5(acStack_fc,0x100,(byte *)s_WHERE__DataDiskette___Paragraaf__0046ad4c);
  do {
    iVar2 = c_basetable::execute_sql_query(*(c_basetable **)(DAT_00483374 + 8),acStack_fc);
    if (iVar2 != 0) goto LAB_0043e6e8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00423d00((byte *)s__s__d___Could_not_set_query___s__0046ad28);
LAB_0043e6e8:
  iVar3 = c_basetable::move_first_sql(*(c_basetable **)(DAT_00483374 + 8));
  if (iVar3 == 0) {
    return false;
  }
  iVar3 = c_datadiskette::get_current_record_sql(*(c_datadiskette **)(DAT_00483374 + 8),param_5);
  return iVar3 != 0;
}


