
/* ==== FUN_0040e759 @ 0040e759 ==== 
 * signature: undefined __cdecl FUN_0040e759(int param_1)
 * body: 0040e759-0040e8be
 */

void __cdecl FUN_0040e759(int param_1)

{
  int iVar1;
  
  if (DAT_0043d730 == 0) {
    if (DAT_0043d72c == 0) {
      FUN_004017ca((byte *)s__s__d____palette_was_not_initial_00432850);
    }
    if (param_1 == 0) {
      FUN_00402812(DAT_004383fc);
      iVar1 = (**(code **)(*DAT_004383fc + 0x7c))(DAT_004383fc,DAT_0043d724);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____could_not_set_the_palet_00432880);
      }
    }
    else if (param_1 == 1) {
      FUN_00402812(DAT_00438400);
      iVar1 = (**(code **)(*DAT_00438400 + 0x7c))(DAT_00438400,DAT_0043d724);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____could_not_set_the_palet_004328b4);
      }
    }
    else if (param_1 == 2) {
      FUN_00402812(DAT_004383e0);
      iVar1 = (**(code **)(*DAT_004383e0 + 0x7c))(DAT_004383e0,DAT_0043d724);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____could_not_set_the_palet_004328e8);
      }
    }
    else {
      FUN_004017ca((byte *)s__s__d____unknown_focus_defined_0043291c);
    }
  }
  return;
}


