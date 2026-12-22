
/* ==== FUN_00413bce @ 00413bce ==== 
 * signature: undefined __cdecl FUN_00413bce(int param_1, antwoord_record_t * param_2)
 * body: 00413bce-00413bfd
 */

void __cdecl FUN_00413bce(int param_1,antwoord_record_t *param_2)

{
  c_antwoord::load_record(*(c_antwoord **)(DAT_00483374 + 4),param_1,param_2);
  FUN_0043f300((uint *)&DAT_004720c8,(uint *)(param_2 + 4));
  return;
}


