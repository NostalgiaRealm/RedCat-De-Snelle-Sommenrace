
/* ==== FUN_00467840 @ 00467840 ==== 
 * signature: undefined4 __cdecl FUN_00467840(undefined4 param_1, int param_2, int param_3)
 * body: 00467840-004678f5
 */

undefined4 __cdecl FUN_00467840(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (DAT_0050d6b0 != 0) {
    return 0;
  }
  if (DAT_0050d6ac == 0) {
    FUN_00465b80(s__s__d____palette_was_not_initial_004a2148);
  }
  if (param_2 < 0) {
    FUN_00465b80(s__s__d____illegal_palette_base_en_004a21d4);
  }
  if ((param_3 + param_2 < 0) || (0x100 < param_3 + param_2)) {
    FUN_00465b80(s__s__d____trying_to_reference_an_i_004a2194);
  }
  iVar1 = (**(code **)(*DAT_0050d6a4 + 0x18))(DAT_0050d6a4,0,param_2,param_3,param_1);
  if (iVar1 != 0) {
    FUN_00465df0(iVar1);
    FUN_00465b80(s__s__d____could_set_entries___s__004a2170);
  }
  return 0;
}


