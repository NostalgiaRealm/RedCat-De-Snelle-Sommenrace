
/* ==== FUN_00485bc0 @ 00485bc0 ==== 
 * signature: undefined __cdecl FUN_00485bc0(undefined4 param_1, undefined4 param_2, int param_3, int param_4, undefined4 param_5, int param_6, int param_7)
 * body: 00485bc0-00485c96
 */

void __cdecl
FUN_00485bc0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,int param_7)

{
  undefined1 *puVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (DAT_00535d18 == 0) {
    if (DAT_00535d14 == 0) {
      FUN_00483730((byte *)s__s__d____palette_was_not_initial_004c6138);
    }
    if (param_3 < 0) {
      FUN_00483730((byte *)s__s__d____illegal_palette_base_en_004c61c4);
    }
    iVar2 = param_3 + param_4;
    if ((iVar2 < 0) || (0x100 < iVar2)) {
      FUN_00483730((byte *)s__s__d____trying_to_reference_an_i_004c6184);
    }
    if (((param_6 != 0) && (param_6 != 0x40)) && (param_6 != 0x80)) {
      FUN_00483730((byte *)s__s__d____illegal_flag_value__d_004c61f0);
    }
    if (param_3 < iVar2) {
      puVar1 = (undefined1 *)(param_3 * 5 + 3);
      iVar2 = iVar2 - param_3;
      do {
        *puVar1 = (char)param_6;
        puVar1 = puVar1 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (param_7 != 0) {
      FUN_00485a40(param_3,param_3,param_4,unaff_retaddr);
    }
  }
  return;
}


