
/* ==== FUN_00401f90 @ 00401f90 ==== 
 * signature: undefined4 __cdecl FUN_00401f90(int param_1)
 * body: 00401f90-00402024
 */

undefined4 __cdecl FUN_00401f90(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x6c;
  iVar1 = FUN_004148b0(*(int *)(&DAT_004a0a30 + iVar3));
  if (iVar1 != 0) {
    uVar2 = FUN_00442c50(*(int *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004de6c8),
                         *(int *)(*(int *)(&DAT_004a0a30 + iVar3) * 0xb0 + 0x18 + DAT_004de6c8));
    if (((int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)) < 2) &&
       (0.0 < *(float *)(*(int *)(&DAT_004a0a30 + iVar3) * 0xb0 + 0x84 + DAT_004de6c8))) {
      return 1;
    }
  }
  return 0;
}


