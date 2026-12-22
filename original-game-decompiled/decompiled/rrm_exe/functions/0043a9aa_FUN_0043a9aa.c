
/* ==== FUN_0043a9aa @ 0043a9aa ==== 
 * signature: undefined4 __cdecl FUN_0043a9aa(int param_1, undefined4 * param_2)
 * body: 0043a9aa-0043aaa1
 */

undefined4 __cdecl FUN_0043a9aa(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_8;
  
  if (DAT_0047d09c == 0) {
    FUN_004265ba((byte *)s__s__d____current_ascii_set_not_d_00471ba8);
  }
  if ((param_1 < 0) || (*(int *)(DAT_0047d0a0 + 100) <= param_1)) {
    FUN_004265ba((byte *)s__s__d____index_out_of_mem_image_a_00471be0);
  }
  iVar1 = *(int *)(*(int *)(DAT_0047d0a0 + 0x68) + 8 + param_1 * 0xc);
  if (iVar1 == 0) {
    FUN_004265ba((byte *)s__s__d____locking_ascii_char_that_00471c20);
  }
  else if (iVar1 == 1) {
    local_8 = FUN_00427371((int *)**(undefined4 **)(*(int *)(DAT_0047d0a0 + 0x68) + param_1 * 0xc),
                           param_2);
  }
  else if (iVar1 == 2) {
    local_8 = FUN_00427371(*(int **)(DAT_0047cb28 + 4 +
                                    *(int *)(*(int *)(DAT_0047d0a0 + 0x68) + 4 + param_1 * 0xc) *
                                    0x20),param_2);
  }
  return local_8;
}


