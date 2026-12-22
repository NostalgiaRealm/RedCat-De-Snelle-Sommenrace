
/* ==== FUN_004679c0 @ 004679c0 ==== 
 * signature: undefined __cdecl FUN_004679c0(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004679c0-00467a97
 */

void __cdecl FUN_004679c0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  
  if (DAT_0050d6b0 == 0) {
    if (DAT_0050d6ac == 0) {
      FUN_00465b80(s__s__d____palette_was_not_initial_004a2148);
    }
    if (param_2 < 0) {
      FUN_00465b80(s__s__d____illegal_palette_base_en_004a21d4);
    }
    iVar2 = param_3 + param_2;
    if ((iVar2 < 0) || (0x100 < iVar2)) {
      FUN_00465b80(s__s__d____trying_to_reference_an_i_004a2194);
    }
    if (((param_4 != 0) && (param_4 != 0x40)) && (param_4 != 0x80)) {
      FUN_00465b80(s__s__d____illegal_flag_value__d_004a2200);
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
      FUN_00467840(param_1,param_2,param_3);
    }
  }
  return;
}


