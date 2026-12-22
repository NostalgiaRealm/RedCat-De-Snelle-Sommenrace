
/* ==== FUN_00401fd0 @ 00401fd0 ==== 
 * signature: undefined4 __cdecl FUN_00401fd0(int param_1)
 * body: 00401fd0-00402064
 */

undefined4 __cdecl FUN_00401fd0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x6c;
  iVar1 = FUN_00414be0(*(int *)(&DAT_004a8170 + iVar3));
  if (iVar1 != 0) {
    uVar2 = FUN_004468f0(*(int *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004e6030),
                         *(int *)(*(int *)(&DAT_004a8170 + iVar3) * 0xb0 + 0x18 + DAT_004e6030));
    if (((int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)) < 2) &&
       (0.0 < *(float *)(*(int *)(&DAT_004a8170 + iVar3) * 0xb0 + 0x84 + DAT_004e6030))) {
      return 1;
    }
  }
  return 0;
}


