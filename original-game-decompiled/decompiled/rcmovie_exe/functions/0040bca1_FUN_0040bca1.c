
/* ==== FUN_0040bca1 @ 0040bca1 ==== 
 * signature: int __cdecl FUN_0040bca1(int param_1)
 * body: 0040bca1-0040bd15
 */

int __cdecl FUN_0040bca1(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (DAT_0043d6a0 <= param_1)) {
    FUN_004017ca((byte *)s__s__d____illegal_sprite_index__d_00431dd8);
  }
  iVar1 = *(int *)(DAT_0043d69c + 0x10 + param_1 * 0x18);
  if ((iVar1 < 0) || (DAT_00431b34 <= iVar1)) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_image_index_00431e08);
  }
  return iVar1;
}


