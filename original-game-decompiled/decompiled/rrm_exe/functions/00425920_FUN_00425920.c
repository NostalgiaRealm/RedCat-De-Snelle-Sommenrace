
/* ==== FUN_00425920 @ 00425920 ==== 
 * signature: undefined4 __cdecl FUN_00425920(int param_1, speler_record_t * param_2)
 * body: 00425920-00425959
 */

undefined4 __cdecl FUN_00425920(int param_1,speler_record_t *param_2)

{
  int iVar1;
  
  iVar1 = c_speler::load_record(*(c_speler **)(DAT_00477814 + 0x30),param_1,param_2);
  if (iVar1 == 0) {
    FUN_004265ba((byte *)s__s__d___Could_not_load_record_wi_0046816c);
  }
  return 1;
}


