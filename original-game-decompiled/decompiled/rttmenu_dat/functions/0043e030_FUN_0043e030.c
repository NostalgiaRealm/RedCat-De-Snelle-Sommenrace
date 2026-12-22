
/* ==== FUN_0043e030 @ 0043e030 ==== 
 * signature: undefined4 __cdecl FUN_0043e030(undefined4 param_1, uint param_2, undefined4 param_3)
 * body: 0043e030-0043e0bb
 */

undefined4 __cdecl FUN_0043e030(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint in_stack_00000059;
  
  uVar1 = FUN_0043dda0(in_stack_00000059);
  if (uVar1 == 0) {
    FUN_00423d00((byte *)s__s__d___This_record_was_not_prev_0046a8dc);
  }
  if (uVar1 != param_2) {
    FUN_00423d00((byte *)s__s__d___This_record_was_not_prev_0046a89c);
  }
  iVar2 = c_speler::save_record(*(c_speler **)(DAT_00483374 + 0x30),(speler_record_t *)&param_3,0);
  if (iVar2 == 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_update_record_w_0046a86c);
  }
  return 1;
}


