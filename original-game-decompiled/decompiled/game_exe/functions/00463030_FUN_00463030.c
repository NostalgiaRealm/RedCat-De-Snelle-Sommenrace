
/* ==== FUN_00463030 @ 00463030 ==== 
 * signature: undefined __cdecl FUN_00463030(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00463030-00463107
 */

void __cdecl FUN_00463030(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  
  if (DAT_00505d38 == 0) {
    if (DAT_00505d34 == 0) {
      FUN_004611f0(s__s__d____palette_was_not_initial_0049aa90);
    }
    if (param_2 < 0) {
      FUN_004611f0(s__s__d____illegal_palette_base_en_0049ab1c);
    }
    iVar2 = param_3 + param_2;
    if ((iVar2 < 0) || (0x100 < iVar2)) {
      FUN_004611f0(s__s__d____trying_to_reference_an_i_0049aadc);
    }
    if (((param_4 != 0) && (param_4 != 0x40)) && (param_4 != 0x80)) {
      FUN_004611f0(s__s__d____illegal_flag_value__d_0049ab48);
    }
    if (param_2 < iVar2) {
      puVar1 = (undefined1 *)(param_1 + 3 + param_2 * 4);
      iVar2 = iVar2 - param_2;
      do {
        *puVar1 = (char)param_4;
        puVar1 = puVar1 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (param_5 != 0) {
      FUN_00462eb0(param_1,param_2,param_3);
    }
  }
  return;
}


