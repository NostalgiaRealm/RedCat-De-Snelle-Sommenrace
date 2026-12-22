
/* ==== FUN_0043603c @ 0043603c ==== 
 * signature: undefined __cdecl FUN_0043603c(undefined4 * param_1, uint * param_2, uint * param_3)
 * body: 0043603c-004360df
 */

void __cdecl FUN_0043603c(undefined4 *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00436011();
  if (iVar1 == -1) {
    FUN_004265ba((byte *)s__s__d____Unable_to_allocate_new_D_004702e0);
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(DAT_0047cba8 + iVar1 * 0xd8);
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar2[2] = param_1[2];
    puVar2[3] = param_1[3];
  }
  FUN_0044efc0((uint *)(DAT_0047cba8 + 0x10 + iVar1 * 0xd8),param_2);
  FUN_0044efc0((uint *)(DAT_0047cba8 + 0x74 + iVar1 * 0xd8),param_3);
  DAT_0046ff6c = iVar1;
  return;
}


