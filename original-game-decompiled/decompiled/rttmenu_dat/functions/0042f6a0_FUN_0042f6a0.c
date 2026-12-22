
/* ==== FUN_0042f6a0 @ 0042f6a0 ==== 
 * signature: undefined4 __cdecl FUN_0042f6a0(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 0042f6a0-0042f753
 */

undefined4 __cdecl FUN_0042f6a0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (DAT_00482f48 == 0) {
    if (DAT_00482f44 == 0) {
      FUN_00423d00((byte *)s__s__d____palette_was_not_initial_00467a68);
    }
    if (param_2 < 0) {
      FUN_00423d00((byte *)s__s__d____illegal_palette_base_en_00467af4);
    }
    if ((param_2 + param_4 < 0) || (0x100 < param_2 + param_4)) {
      FUN_00423d00((byte *)s__s__d____trying_to_reference_an_i_00467ab4);
    }
    iVar1 = (**(code **)(*DAT_00482f3c + 0x18))(DAT_00482f3c,0,param_2,param_4,param_2);
    if (iVar1 != 0) {
      FUN_00423f50(iVar1);
      FUN_00423d00((byte *)s__s__d____could_set_entries___s__00467a90);
    }
  }
  return 0;
}


