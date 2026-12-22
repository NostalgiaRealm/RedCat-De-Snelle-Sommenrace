
/* ==== FUN_00402db0 @ 00402db0 ==== 
 * signature: undefined4 __cdecl FUN_00402db0(int param_1, int param_2)
 * body: 00402db0-00402ede
 */

undefined4 __cdecl FUN_00402db0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 * 0x20;
  FUN_004659d0(s_Cop_chunk____d__target_chunk_____00487964);
  iVar1 = *(int *)(*(int *)(DAT_004a7e00 + 4 + iVar2) * 0xb0 + 0x18 + DAT_004e6030) -
          *(int *)(DAT_004e6030 + 0x18 + param_1 * 0xb0);
  FUN_004659d0(s_range____d__00487988);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  FUN_004659d0(s_absolute_range____d__00487998);
  if (iVar1 < 2) {
    iVar1 = FUN_004035c0(param_1,param_2,*(int *)(DAT_004a7e00 + 4 + iVar2));
    if (iVar1 == 1) {
      FUN_004659d0(s_Starting_pursuit____004879b0);
      iVar1 = *(int *)(DAT_004e6030 + 0xc + param_1 * 0xb0);
      *(undefined4 *)(DAT_004a7e00 + iVar2) = 1;
      iVar1 = iVar1 * 0x6c;
      *(undefined4 *)(DAT_004a87c0 + 0x24 + iVar1) = 0xe;
      *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar1) =
           *(undefined4 *)(DAT_004a8808 + 0x14 + *(int *)(DAT_004a87c0 + 0x24 + iVar1) * 0x2c);
      FUN_004101e0(param_1,1);
      *(undefined4 *)(DAT_004a7e00 + 0xc + iVar2) = 0;
    }
  }
  return 1;
}


