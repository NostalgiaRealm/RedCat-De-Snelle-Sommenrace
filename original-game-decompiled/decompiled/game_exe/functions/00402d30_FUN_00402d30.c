
/* ==== FUN_00402d30 @ 00402d30 ==== 
 * signature: undefined4 __cdecl FUN_00402d30(int param_1, int param_2)
 * body: 00402d30-00402e5e
 */

undefined4 __cdecl FUN_00402d30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 * 0x20;
  FUN_00461040(s_Cop_chunk____d__target_chunk_____004808d4);
  iVar1 = *(int *)(*(int *)(DAT_004a06c0 + 4 + iVar2) * 0xb0 + 0x18 + DAT_004de6c8) -
          *(int *)(DAT_004de6c8 + 0x18 + param_1 * 0xb0);
  FUN_00461040(s_range____d__004808f8);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  FUN_00461040(s_absolute_range____d__00480908);
  if (iVar1 < 2) {
    iVar1 = FUN_00403540(param_1,param_2,*(int *)(DAT_004a06c0 + 4 + iVar2));
    if (iVar1 == 1) {
      FUN_00461040(s_Starting_pursuit____00480920);
      iVar1 = *(int *)(DAT_004de6c8 + 0xc + param_1 * 0xb0);
      *(undefined4 *)(DAT_004a06c0 + iVar2) = 1;
      iVar1 = iVar1 * 0x6c;
      *(undefined4 *)(DAT_004a1080 + 0x24 + iVar1) = 0xe;
      *(undefined4 *)(DAT_004a1080 + 0x18 + iVar1) =
           *(undefined4 *)(DAT_004a10c8 + 0x14 + *(int *)(DAT_004a1080 + 0x24 + iVar1) * 0x2c);
      FUN_0040ffa0(param_1,1);
      *(undefined4 *)(DAT_004a06c0 + 0xc + iVar2) = 0;
    }
  }
  return 1;
}


