
/* ==== FUN_004139a7 @ 004139a7 ==== 
 * signature: int __stdcall FUN_004139a7(void)
 * body: 004139a7-00413afd
 */

int FUN_004139a7(void)

{
  bool bVar1;
  int iVar2;
  char local_418 [1024];
  int local_18;
  char *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = 0x3ff;
  local_14 = local_418;
  bVar1 = FUN_004136b0();
  if (bVar1) {
    local_14 = local_418;
    local_8 = FUN_0043fed5(local_418,local_c,(byte *)s_WHERE__Vraag___Paragraaf_Id__IN___0045c104);
    local_14 = local_14 + local_8;
    local_c = local_c - local_8;
    local_10 = 0;
    for (local_18 = 0;
        ((local_18 < 0x40 && (0 < local_c)) && (*(int *)(&DAT_0046d300 + local_18 * 0x10) != 0));
        local_18 = local_18 + 1) {
      local_8 = FUN_0043fed5(local_14,local_c,&DAT_0045c128);
      local_c = local_c - local_8;
      local_14 = local_14 + local_8;
    }
    if (local_14[-1] == ',') {
      local_14[-1] = ')';
    }
    iVar2 = c_basetable::execute_sql_query(*(c_basetable **)(DAT_00483374 + 0x34),local_418);
    if (iVar2 != 0) {
      iVar2 = c_basetable::move_first_sql(*(c_basetable **)(DAT_00483374 + 0x34));
      if (iVar2 == 0) {
        local_10 = 0;
      }
      else {
        local_10 = 1;
        while (iVar2 = c_basetable::move_next_sql(*(c_basetable **)(DAT_00483374 + 0x34)),
              iVar2 != 0) {
          local_10 = local_10 + 1;
        }
      }
    }
  }
  else {
    FUN_00423b10((byte *)s_quiz_not_available_0045c0f0);
    local_10 = 0;
  }
  return local_10;
}


