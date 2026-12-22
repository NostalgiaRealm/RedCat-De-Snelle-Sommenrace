
/* ==== FUN_00402d8e @ 00402d8e ==== 
 * signature: undefined4 __thiscall FUN_00402d8e(char param_1, int param_2, int param_3)
 * body: 00402d8e-00402d8f
 */

undefined4 __thiscall FUN_00402d8e(char param_1,int param_2,int param_3)

{
  undefined4 in_EAX;
  char *pcVar1;
  char unaff_BL;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  
  *(char *)(unaff_ESI + -0x39ffbfd4) = *(char *)(unaff_ESI + -0x39ffbfd4) + param_1;
  pcVar1 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + '@');
  *pcVar1 = *pcVar1 + unaff_BL;
  iVar3 = param_3 * 0x20;
  FUN_004659d0(s_Cop_chunk____d__target_chunk_____00487964);
  iVar2 = *(int *)(*(int *)(DAT_004a7e00 + 4 + iVar3) * 0xb0 + 0x18 + DAT_004e6030) -
          *(int *)(DAT_004e6030 + 0x18 + param_2 * 0xb0);
  FUN_004659d0(s_range____d__00487988);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  FUN_004659d0(s_absolute_range____d__00487998);
  if (iVar2 < 2) {
    iVar2 = FUN_004035c0(param_2,param_3,*(int *)(DAT_004a7e00 + 4 + iVar3));
    if (iVar2 == 1) {
      FUN_004659d0(s_Starting_pursuit____004879b0);
      iVar2 = *(int *)(DAT_004e6030 + 0xc + param_2 * 0xb0);
      *(undefined4 *)(DAT_004a7e00 + iVar3) = 1;
      iVar2 = iVar2 * 0x6c;
      *(undefined4 *)(DAT_004a87c0 + 0x24 + iVar2) = 0xe;
      *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar2) =
           *(undefined4 *)(DAT_004a8808 + 0x14 + *(int *)(DAT_004a87c0 + 0x24 + iVar2) * 0x2c);
      FUN_004101e0(param_2,1);
      *(undefined4 *)(DAT_004a7e00 + 0xc + iVar3) = 0;
    }
  }
  return 1;
}


