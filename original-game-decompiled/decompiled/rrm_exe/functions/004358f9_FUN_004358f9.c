
/* ==== FUN_004358f9 @ 004358f9 ==== 
 * signature: undefined __cdecl FUN_004358f9(void * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004358f9-004359fa
 */

void __cdecl FUN_004358f9(void *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int local_8;
  
  if (DAT_0047cb4c == 0) {
    if (DAT_0047cb48 == 0) {
      FUN_004265ba((byte *)s__s__d____palette_was_not_initial_0046fe94);
    }
    if (param_2 < 0) {
      FUN_004265ba((byte *)s__s__d____illegal_palette_base_en_0046fec4);
    }
    if ((param_2 + param_3 < 0) || (0x100 < param_2 + param_3)) {
      FUN_004265ba((byte *)s__s__d____trying_to_reference_an_i_0046fef8);
    }
    if (((param_4 != 0) && (param_4 != 0x40)) && (param_4 != 0x80)) {
      FUN_004265ba((byte *)s__s__d____illegal_flag_value__d_0046ff40);
    }
    for (local_8 = param_2; local_8 < param_2 + param_3; local_8 = local_8 + 1) {
      *(undefined1 *)((int)param_1 + local_8 * 4 + 3) = (undefined1)param_4;
    }
    if (param_5 != 0) {
      FUN_0043573f(param_1,param_1,param_2,param_3);
    }
  }
  return;
}


