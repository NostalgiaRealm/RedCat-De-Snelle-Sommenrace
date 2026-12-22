
/* ==== FUN_00413ba2 @ 00413ba2 ==== 
 * signature: undefined __cdecl FUN_00413ba2(vraag_record_t * param_1)
 * body: 00413ba2-00413bcd
 */

void __cdecl FUN_00413ba2(vraag_record_t *param_1)

{
  c_vraag::get_current_record_sql(*(c_vraag **)(DAT_00483374 + 0x34),param_1);
  FUN_0043f300((uint *)&DAT_004723dc,(uint *)(param_1 + 4));
  return;
}


