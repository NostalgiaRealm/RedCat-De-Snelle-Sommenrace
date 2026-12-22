
/* ==== FUN_00415362 @ 00415362 ==== 
 * signature: undefined4 __cdecl FUN_00415362(int param_1, undefined4 param_2)
 * body: 00415362-00415450
 */

undefined4 __cdecl FUN_00415362(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (DAT_0043db4c == 0) {
    FUN_004017ca((byte *)s__s__d____current_ascii_set_not_d_004354b4);
  }
  if ((param_1 < 0) || (*(int *)(DAT_0043db50 + 100) <= param_1)) {
    FUN_004017ca((byte *)s__s__d____index_out_of_mem_image_a_004354ec);
  }
  iVar1 = *(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + param_1 * 0xc);
  if (iVar1 == 0) {
    FUN_004017ca((byte *)s__s__d____unlocking_ascii_char_th_0043552c);
  }
  else if (iVar1 == 1) {
    FUN_00402749((int *)**(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_1 * 0xc),param_2);
  }
  else if (iVar1 == 2) {
    FUN_00402749(*(int **)(DAT_0043d6b0 + 4 +
                          *(int *)(*(int *)(DAT_0043db50 + 0x68) + 4 + param_1 * 0xc) * 0x20),
                 param_2);
  }
  return 0;
}


