
/* ==== FUN_004355d9 @ 004355d9 ==== 
 * signature: undefined __cdecl FUN_004355d9(int param_1)
 * body: 004355d9-0043573e
 */

void __cdecl FUN_004355d9(int param_1)

{
  int iVar1;
  
  if (DAT_0047cb4c == 0) {
    if (DAT_0047cb48 == 0) {
      FUN_004265ba((byte *)s__s__d____palette_was_not_initial_0046fbec);
    }
    if (param_1 == 0) {
      FUN_00427602(DAT_004778a4);
      iVar1 = (**(code **)(*DAT_004778a4 + 0x7c))(DAT_004778a4,DAT_0047cb40);
      if (iVar1 != 0) {
        FUN_00426ca1(iVar1);
        FUN_004265ba((byte *)s__s__d____could_not_set_the_palet_0046fc1c);
      }
    }
    else if (param_1 == 1) {
      FUN_00427602(DAT_004778a8);
      iVar1 = (**(code **)(*DAT_004778a8 + 0x7c))(DAT_004778a8,DAT_0047cb40);
      if (iVar1 != 0) {
        FUN_00426ca1(iVar1);
        FUN_004265ba((byte *)s__s__d____could_not_set_the_palet_0046fc50);
      }
    }
    else if (param_1 == 2) {
      FUN_00427602(DAT_00477888);
      iVar1 = (**(code **)(*DAT_00477888 + 0x7c))(DAT_00477888,DAT_0047cb40);
      if (iVar1 != 0) {
        FUN_00426ca1(iVar1);
        FUN_004265ba((byte *)s__s__d____could_not_set_the_palet_0046fc84);
      }
    }
    else {
      FUN_004265ba((byte *)s__s__d____unknown_focus_defined_0046fcb8);
    }
  }
  return;
}


