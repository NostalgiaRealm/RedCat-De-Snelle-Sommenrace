
/* ==== FUN_0043e5a0 @ 0043e5a0 ==== 
 * signature: undefined4 __cdecl FUN_0043e5a0(int param_1)
 * body: 0043e5a0-0043e647
 */

undefined4 __cdecl FUN_0043e5a0(int param_1)

{
  int iVar1;
  int local_10 [4];
  
  iVar1 = c_datadiskette::move_first_speler_id(*(c_datadiskette **)(DAT_00483374 + 8),param_1);
  if (iVar1 == 0) {
    return 1;
  }
  do {
    iVar1 = c_datadiskette::get_current_record
                      (*(c_datadiskette **)(DAT_00483374 + 8),(datadiskette_record_t *)local_10);
    if (iVar1 == 0) {
      FUN_00423d00((byte *)s__s__d___Error_while_getting_curr_0046aca0);
    }
    iVar1 = c_basetable::del(*(c_basetable **)(DAT_00483374 + 8),local_10[0]);
    if (iVar1 == 0) {
      FUN_00423d00((byte *)s__s__d___Error_while_deleting_rec_0046acfc);
    }
    iVar1 = c_datadiskette::move_first_speler_id(*(c_datadiskette **)(DAT_00483374 + 8),param_1);
  } while (iVar1 != 0);
  return 1;
}


