
/* ==== FUN_00467720 @ 00467720 ==== 
 * signature: undefined __cdecl FUN_00467720(int param_1)
 * body: 00467720-0046783e
 */

void __cdecl FUN_00467720(int param_1)

{
  int iVar1;
  
  if (DAT_0050d6b0 == 0) {
    if (DAT_0050d6ac == 0) {
      FUN_00465b80(s__s__d____palette_was_not_initial_004a2148);
    }
    if (param_1 == 0) {
      FUN_004663a0(DAT_0050d65c);
      iVar1 = (**(code **)(*DAT_0050d65c + 0x7c))(DAT_0050d65c,DAT_0050d6a4);
      if (iVar1 != 0) {
        FUN_00465df0(iVar1);
        FUN_00465b80(s__s__d____could_not_set_the_palet_004a20f8);
      }
    }
    else if (param_1 == 1) {
      FUN_004663a0(DAT_0050d660);
      iVar1 = (**(code **)(*DAT_0050d660 + 0x7c))(DAT_0050d660,DAT_0050d6a4);
      if (iVar1 != 0) {
        FUN_00465df0(iVar1);
        FUN_00465b80(s__s__d____could_not_set_the_palet_004a20f8);
        return;
      }
    }
    else {
      if (param_1 != 2) {
        FUN_00465b80(s__s__d____unknown_focus_defined_004a2124);
        return;
      }
      FUN_004663a0(DAT_0050d644);
      iVar1 = (**(code **)(*DAT_0050d644 + 0x7c))(DAT_0050d644,DAT_0050d6a4);
      if (iVar1 != 0) {
        FUN_00465df0(iVar1);
        FUN_00465b80(s__s__d____could_not_set_the_palet_004a20f8);
        return;
      }
    }
  }
  return;
}


