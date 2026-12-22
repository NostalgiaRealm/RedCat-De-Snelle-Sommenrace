
/* ==== FUN_00433861 @ 00433861 ==== 
 * signature: undefined __cdecl FUN_00433861(int param_1, int param_2)
 * body: 00433861-004338d0
 */

void __cdecl FUN_00433861(int param_1,int param_2)

{
  if ((param_1 < 0) || (DAT_0047cb18 <= param_1)) {
    FUN_004265ba((byte *)s__s__d____illegal_sprite_index__d_0046f424);
  }
  if ((param_2 < 0) || (DAT_0046f1e4 <= param_2)) {
    FUN_004265ba((byte *)s__s__d____illegal_mem_image_index_0046f454);
  }
  *(int *)(DAT_0047cb14 + 0x10 + param_1 * 0x18) = param_2;
  return;
}


