
/* ==== FUN_0041526a @ 0041526a ==== 
 * signature: undefined4 __cdecl FUN_0041526a(int param_1, undefined4 * param_2)
 * body: 0041526a-00415361
 */

undefined4 __cdecl FUN_0041526a(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_8;
  
  if (DAT_0043db4c == 0) {
    FUN_004017ca((byte *)s__s__d____current_ascii_set_not_d_004353f8);
  }
  if ((param_1 < 0) || (*(int *)(DAT_0043db50 + 100) <= param_1)) {
    FUN_004017ca((byte *)s__s__d____index_out_of_mem_image_a_00435430);
  }
  iVar1 = *(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + param_1 * 0xc);
  if (iVar1 == 0) {
    FUN_004017ca((byte *)s__s__d____locking_ascii_char_that_00435470);
  }
  else if (iVar1 == 1) {
    local_8 = FUN_00402581((int *)**(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_1 * 0xc),
                           param_2);
  }
  else if (iVar1 == 2) {
    local_8 = FUN_00402581(*(int **)(DAT_0043d6b0 + 4 +
                                    *(int *)(*(int *)(DAT_0043db50 + 0x68) + 4 + param_1 * 0xc) *
                                    0x20),param_2);
  }
  return local_8;
}


