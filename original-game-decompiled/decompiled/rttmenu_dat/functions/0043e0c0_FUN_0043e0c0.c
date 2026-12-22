
/* ==== FUN_0043e0c0 @ 0043e0c0 ==== 
 * signature: int __stdcall FUN_0043e0c0(void)
 * body: 0043e0c0-0043e1e1
 */

int FUN_0043e0c0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int local_a8 [10];
  speler_record_t local_80 [77];
  int local_33;
  
  piVar1 = local_a8;
  local_a8[0] = 0;
  for (iVar2 = 9; piVar1 = piVar1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar1 = 0;
  }
  uVar3 = 0;
  do {
    FUN_00423b10((byte *)s__s__d____Loading_slot_nr__d_0046aa10);
    iVar2 = FUN_0043dfc0(uVar3,local_80);
    if (iVar2 == 1) {
      FUN_00423b10((byte *)s__s__d____Loaded_speler___s__slot_0046a9e8);
      if ((local_33 < 0) || (9 < local_33)) {
        FUN_00423b10((byte *)s__s__d____This_speler_has_an_inva_0046a984);
      }
      else {
        FUN_00423b10((byte *)s__s__d____This_speler_has_save_ga_0046a9bc);
        local_a8[local_33] = local_a8[local_33] + 1;
      }
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 9);
  iVar2 = 0;
  piVar1 = local_a8;
  do {
    if (*piVar1 == 0) {
      FUN_00423b10((byte *)s__s__d____Found_unused_save_game_i_0046a920);
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 9);
  FUN_00423d00((byte *)s__s__d____All_save_game_ids_are_i_0046a948);
  return 0;
}


