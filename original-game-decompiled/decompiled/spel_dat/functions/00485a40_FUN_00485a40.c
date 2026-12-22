
/* ==== FUN_00485a40 @ 00485a40 ==== 
 * signature: undefined4 __cdecl FUN_00485a40(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00485a40-00485af3
 */

undefined4 __cdecl FUN_00485a40(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (DAT_00535d18 == 0) {
    if (DAT_00535d14 == 0) {
      FUN_00483730((byte *)s__s__d____palette_was_not_initial_004c6138);
    }
    if (param_2 < 0) {
      FUN_00483730((byte *)s__s__d____illegal_palette_base_en_004c61c4);
    }
    if ((param_2 + param_4 < 0) || (0x100 < param_2 + param_4)) {
      FUN_00483730((byte *)s__s__d____trying_to_reference_an_i_004c6184);
    }
    iVar1 = (**(code **)(*DAT_00535d0c + 0x18))(DAT_00535d0c,0,param_2,param_4,param_2);
    if (iVar1 != 0) {
      FUN_00483980(iVar1);
      FUN_00483730((byte *)s__s__d____could_set_entries___s__004c6160);
    }
  }
  return 0;
}


