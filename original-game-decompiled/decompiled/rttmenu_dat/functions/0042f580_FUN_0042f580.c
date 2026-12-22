
/* ==== FUN_0042f580 @ 0042f580 ==== 
 * signature: undefined __cdecl FUN_0042f580(int param_1)
 * body: 0042f580-0042f695
 */

void __cdecl FUN_0042f580(int param_1)

{
  int iVar1;
  
  if (DAT_00482f48 == 0) {
    if (DAT_00482f44 == 0) {
      FUN_00423d00((byte *)s__s__d____palette_was_not_initial_00467a68);
    }
    if (param_1 == 0) {
      FUN_004245b0(DAT_004734ac);
      iVar1 = (**(code **)(*DAT_004734ac + 0x7c))(DAT_004734ac,DAT_00482f3c);
      if (iVar1 != 0) {
        FUN_00423f50(iVar1);
        FUN_00423d00((byte *)s__s__d____could_not_set_the_palet_00467a18);
      }
    }
    else if (param_1 == 1) {
      FUN_004245b0(DAT_004734b0);
      iVar1 = (**(code **)(*DAT_004734b0 + 0x7c))(DAT_004734b0,DAT_00482f3c);
      if (iVar1 != 0) {
        FUN_00423f50(iVar1);
        FUN_00423d00((byte *)s__s__d____could_not_set_the_palet_00467a18);
        return;
      }
    }
    else {
      if (param_1 != 2) {
        FUN_00423d00((byte *)s__s__d____unknown_focus_defined_00467a44);
        return;
      }
      FUN_004245b0(DAT_00473490);
      iVar1 = (**(code **)(*DAT_00473490 + 0x7c))(DAT_00473490,DAT_00482f3c);
      if (iVar1 != 0) {
        FUN_00423f50(iVar1);
        FUN_00423d00((byte *)s__s__d____could_not_set_the_palet_00467a18);
        return;
      }
    }
  }
  return;
}


