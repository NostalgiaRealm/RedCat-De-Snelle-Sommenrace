
/* ==== FUN_00485920 @ 00485920 ==== 
 * signature: undefined __cdecl FUN_00485920(int param_1)
 * body: 00485920-00485a35
 */

void __cdecl FUN_00485920(int param_1)

{
  int iVar1;
  
  if (DAT_00535d18 == 0) {
    if (DAT_00535d14 == 0) {
      FUN_00483730((byte *)s__s__d____palette_was_not_initial_004c6138);
    }
    if (param_1 == 0) {
      FUN_004840d0(DAT_00530d6c);
      iVar1 = (**(code **)(*DAT_00530d6c + 0x7c))(DAT_00530d6c,DAT_00535d0c);
      if (iVar1 != 0) {
        FUN_00483980(iVar1);
        FUN_00483730((byte *)s__s__d____could_not_set_the_palet_004c60e8);
      }
    }
    else if (param_1 == 1) {
      FUN_004840d0(DAT_00530d70);
      iVar1 = (**(code **)(*DAT_00530d70 + 0x7c))(DAT_00530d70,DAT_00535d0c);
      if (iVar1 != 0) {
        FUN_00483980(iVar1);
        FUN_00483730((byte *)s__s__d____could_not_set_the_palet_004c60e8);
        return;
      }
    }
    else {
      if (param_1 != 2) {
        FUN_00483730((byte *)s__s__d____unknown_focus_defined_004c6114);
        return;
      }
      FUN_004840d0(DAT_00530d50);
      iVar1 = (**(code **)(*DAT_00530d50 + 0x7c))(DAT_00530d50,DAT_00535d0c);
      if (iVar1 != 0) {
        FUN_00483980(iVar1);
        FUN_00483730((byte *)s__s__d____could_not_set_the_palet_004c60e8);
        return;
      }
    }
  }
  return;
}


