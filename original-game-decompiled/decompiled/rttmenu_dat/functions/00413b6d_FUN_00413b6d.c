
/* ==== FUN_00413b6d @ 00413b6d ==== 
 * signature: undefined __cdecl FUN_00413b6d(int param_1)
 * body: 00413b6d-00413ba1
 */

void __cdecl FUN_00413b6d(int param_1)

{
  c_basetable::move_first_sql(*(c_basetable **)(DAT_00483374 + 0x34));
  for (; param_1 != 0; param_1 = param_1 + -1) {
    c_basetable::move_next_sql(*(c_basetable **)(DAT_00483374 + 0x34));
  }
  return;
}


