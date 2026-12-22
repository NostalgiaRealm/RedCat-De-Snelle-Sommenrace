
/* ==== FUN_00426160 @ 00426160 ==== 
 * signature: bool __cdecl FUN_00426160(int param_1, undefined4 param_2, paragraaf_record_t * param_3)
 * body: 00426160-0042622a
 */

bool __cdecl FUN_00426160(int param_1,undefined4 param_2,paragraaf_record_t *param_3)

{
  int iVar1;
  int iVar2;
  CHAR local_400 [1024];
  
  iVar2 = 0x14;
  iVar1 = FUN_00426260(param_1);
  if (iVar1 == 0) {
    FUN_004265ba((byte *)s__s__d___Unknown_hoofdstuk_nummme_0046882c);
  }
  wsprintfA(local_400,s_WHERE__Paragraaf___Hoofdstuk_Id__004687e8,iVar1,param_2);
  do {
    iVar1 = c_basetable::execute_sql_query(*(c_basetable **)(DAT_00477814 + 0x2c),local_400);
    if (iVar1 != 0) goto LAB_004261ea;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_004265ba((byte *)s__s__d___Could_not_set_query___s__004684c8);
LAB_004261ea:
  iVar1 = c_basetable::move_first_sql(*(c_basetable **)(DAT_00477814 + 0x2c));
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = c_paragraaf::get_current_record_sql(*(c_paragraaf **)(DAT_00477814 + 0x2c),param_3);
  return iVar1 != 0;
}


