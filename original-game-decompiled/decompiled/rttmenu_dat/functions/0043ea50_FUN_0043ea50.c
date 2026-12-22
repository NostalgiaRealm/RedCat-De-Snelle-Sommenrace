
/* ==== FUN_0043ea50 @ 0043ea50 ==== 
 * signature: bool __cdecl FUN_0043ea50(int param_1, undefined4 param_2, undefined4 param_3, paragraaf_record_t * param_4)
 * body: 0043ea50-0043eb1a
 */

bool __cdecl
FUN_0043ea50(int param_1,undefined4 param_2,undefined4 param_3,paragraaf_record_t *param_4)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  CHAR aCStack_3fc [1020];
  
  iVar2 = 0x14;
  iVar1 = FUN_0043ee20(param_1,unaff_EDI);
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__d___Unknown_hoofdstuk_nummme_0046b048);
  }
  wsprintfA(aCStack_3fc,s_WHERE__Paragraaf___Hoofdstuk_Id__0046b004,iVar1,param_3);
  do {
    iVar1 = c_basetable::execute_sql_query(*(c_basetable **)(DAT_00483374 + 0x2c),aCStack_3fc);
    if (iVar1 != 0) goto LAB_0043eada;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00423d00((byte *)s__s__d___Could_not_set_query___s__0046ad28);
LAB_0043eada:
  iVar1 = c_basetable::move_first_sql(*(c_basetable **)(DAT_00483374 + 0x2c));
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = c_paragraaf::get_current_record_sql(*(c_paragraaf **)(DAT_00483374 + 0x2c),param_4);
  return iVar1 != 0;
}


