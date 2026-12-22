
/* ==== FUN_0040f6b0 @ 0040f6b0 ==== 
 * signature: undefined4 __cdecl FUN_0040f6b0(int param_1)
 * body: 0040f6b0-0040f70b
 */

undefined4 __cdecl FUN_0040f6b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1 * 0x50;
  iVar3 = 0;
  if (*(int *)(DAT_004e7d78 + 0x24 + iVar2) < 1) {
    return CONCAT31((int3)((uint)DAT_004e7d78 >> 8),1);
  }
  do {
    iVar1 = FUN_00448d40((void *)(DAT_004e7d78 + iVar2),iVar3);
    if (*(int *)(iVar1 * 0xb0 + 0x34 + DAT_004e6030) == 1) {
      return DAT_004e6030 & 0xffffff00;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < *(int *)(DAT_004e7d78 + 0x24 + iVar2));
  return CONCAT31((int3)((uint)DAT_004e7d78 >> 8),1);
}


