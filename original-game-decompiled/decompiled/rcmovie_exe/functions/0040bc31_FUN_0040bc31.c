
/* ==== FUN_0040bc31 @ 0040bc31 ==== 
 * signature: undefined __cdecl FUN_0040bc31(int param_1, int param_2)
 * body: 0040bc31-0040bca0
 */

void __cdecl FUN_0040bc31(int param_1,int param_2)

{
  if ((param_1 < 0) || (DAT_0043d6a0 <= param_1)) {
    FUN_004017ca((byte *)s__s__d____illegal_sprite_index__d_00431d74);
  }
  if ((param_2 < 0) || (DAT_00431b34 <= param_2)) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_image_index_00431da4);
  }
  *(int *)(DAT_0043d69c + 0x10 + param_1 * 0x18) = param_2;
  return;
}


