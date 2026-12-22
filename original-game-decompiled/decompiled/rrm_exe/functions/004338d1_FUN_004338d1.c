
/* ==== FUN_004338d1 @ 004338d1 ==== 
 * signature: int __cdecl FUN_004338d1(int param_1)
 * body: 004338d1-00433945
 */

int __cdecl FUN_004338d1(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (DAT_0047cb18 <= param_1)) {
    FUN_004265ba((byte *)s__s__d____illegal_sprite_index__d_0046f488);
  }
  iVar1 = *(int *)(DAT_0047cb14 + 0x10 + param_1 * 0x18);
  if ((iVar1 < 0) || (DAT_0046f1e4 <= iVar1)) {
    FUN_004265ba((byte *)s__s__d____illegal_mem_image_index_0046f4b8);
  }
  return iVar1;
}


