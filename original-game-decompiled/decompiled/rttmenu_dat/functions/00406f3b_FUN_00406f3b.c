
/* ==== FUN_00406f3b @ 00406f3b ==== 
 * signature: int __stdcall FUN_00406f3b(void)
 * body: 00406f3b-00406fd7
 */

int FUN_00406f3b(void)

{
  int iVar1;
  int local_b;
  
  iVar1 = c_basetable::get_record_count(*(c_basetable **)(DAT_00483374 + 0x28));
  if (iVar1 == 0) {
    FUN_00407819();
    FUN_00423b10((byte *)s__s__d____Game__s_has_no_levels__A_00454d38);
    iVar1 = 0x29b;
  }
  else {
    iVar1 = c_basetable::move_last(*(c_basetable **)(DAT_00483374 + 0x28));
    if (iVar1 == 0) {
      FUN_00423d00((byte *)s__s__d____Level_data_error_in_dba_00454da4);
    }
    iVar1 = c_level::get_current_record
                      (*(c_level **)(DAT_00483374 + 0x28),(level_record_t *)&stack0xffffffb0);
    if (iVar1 == 0) {
      FUN_00423d00((byte *)s__s__d____Level_data_error_in_dba_00454df8);
    }
    iVar1 = local_b + 1;
  }
  return iVar1;
}


