
/* ==== FUN_00462d90 @ 00462d90 ==== 
 * signature: undefined __cdecl FUN_00462d90(int param_1)
 * body: 00462d90-00462eae
 */

void __cdecl FUN_00462d90(int param_1)

{
  int iVar1;
  
  if (DAT_00505d38 == 0) {
    if (DAT_00505d34 == 0) {
      FUN_004611f0(s__s__d____palette_was_not_initial_0049aa90);
    }
    if (param_1 == 0) {
      FUN_00461a10(DAT_00505ce4);
      iVar1 = (**(code **)(*DAT_00505ce4 + 0x7c))(DAT_00505ce4,DAT_00505d2c);
      if (iVar1 != 0) {
        FUN_00461460(iVar1);
        FUN_004611f0(s__s__d____could_not_set_the_palet_0049aa40);
      }
    }
    else if (param_1 == 1) {
      FUN_00461a10(DAT_00505ce8);
      iVar1 = (**(code **)(*DAT_00505ce8 + 0x7c))(DAT_00505ce8,DAT_00505d2c);
      if (iVar1 != 0) {
        FUN_00461460(iVar1);
        FUN_004611f0(s__s__d____could_not_set_the_palet_0049aa40);
        return;
      }
    }
    else {
      if (param_1 != 2) {
        FUN_004611f0(s__s__d____unknown_focus_defined_0049aa6c);
        return;
      }
      FUN_00461a10(DAT_00505ccc);
      iVar1 = (**(code **)(*DAT_00505ccc + 0x7c))(DAT_00505ccc,DAT_00505d2c);
      if (iVar1 != 0) {
        FUN_00461460(iVar1);
        FUN_004611f0(s__s__d____could_not_set_the_palet_0049aa40);
        return;
      }
    }
  }
  return;
}


