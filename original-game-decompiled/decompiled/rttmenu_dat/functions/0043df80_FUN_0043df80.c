
/* ==== FUN_0043df80 @ 0043df80 ==== 
 * signature: undefined4 __cdecl FUN_0043df80(int param_1, speler_record_t * param_2)
 * body: 0043df80-0043dfb9
 */

undefined4 __cdecl FUN_0043df80(int param_1,speler_record_t *param_2)

{
  int iVar1;
  
  iVar1 = c_speler::load_record(*(c_speler **)(DAT_00483374 + 0x30),param_1,param_2);
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_load_record_wi_0046a808);
  }
  return 1;
}


