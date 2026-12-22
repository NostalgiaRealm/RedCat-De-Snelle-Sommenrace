
/* ==== FUN_00425960 @ 00425960 ==== 
 * signature: undefined4 __cdecl FUN_00425960(uint param_1)
 * body: 00425960-004259eb
 */

undefined4 __cdecl FUN_00425960(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint in_stack_00000059;
  
  uVar1 = FUN_00425750(in_stack_00000059);
  if (uVar1 == 0) {
    FUN_004265ba((byte *)s__s__d___This_record_was_not_prev_00468210);
  }
  if (uVar1 != param_1) {
    FUN_004265ba((byte *)s__s__d___This_record_was_not_prev_004681d0);
  }
  iVar2 = c_speler::save_record(*(c_speler **)(DAT_00477814 + 0x30),(speler_record_t *)&param_1,0);
  if (iVar2 == 0) {
    FUN_004265ba((byte *)s__s__d___Could_not_update_record_w_004681a0);
  }
  return 1;
}


