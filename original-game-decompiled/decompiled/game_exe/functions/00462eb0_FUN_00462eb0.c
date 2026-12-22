
/* ==== FUN_00462eb0 @ 00462eb0 ==== 
 * signature: undefined4 __cdecl FUN_00462eb0(undefined4 param_1, int param_2, int param_3)
 * body: 00462eb0-00462f65
 */

undefined4 __cdecl FUN_00462eb0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (DAT_00505d38 != 0) {
    return 0;
  }
  if (DAT_00505d34 == 0) {
    FUN_004611f0(s__s__d____palette_was_not_initial_0049aa90);
  }
  if (param_2 < 0) {
    FUN_004611f0(s__s__d____illegal_palette_base_en_0049ab1c);
  }
  if ((param_3 + param_2 < 0) || (0x100 < param_3 + param_2)) {
    FUN_004611f0(s__s__d____trying_to_reference_an_i_0049aadc);
  }
  iVar1 = (**(code **)(*DAT_00505d2c + 0x18))(DAT_00505d2c,0,param_2,param_3,param_1);
  if (iVar1 != 0) {
    FUN_00461460(iVar1);
    FUN_004611f0(s__s__d____could_set_entries___s__0049aab8);
  }
  return 0;
}


