
/* ==== FUN_0040f4e0 @ 0040f4e0 ==== 
 * signature: undefined4 __cdecl FUN_0040f4e0(int param_1)
 * body: 0040f4e0-0040f53b
 */

undefined4 __cdecl FUN_0040f4e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1 * 0x50;
  iVar3 = 0;
  if (*(int *)(DAT_004e0410 + 0x24 + iVar2) < 1) {
    return CONCAT31((int3)((uint)DAT_004e0410 >> 8),1);
  }
  do {
    iVar1 = FUN_00444700((void *)(DAT_004e0410 + iVar2),iVar3);
    if (*(int *)(iVar1 * 0xb0 + 0x34 + DAT_004de6c8) == 1) {
      return DAT_004de6c8 & 0xffffff00;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < *(int *)(DAT_004e0410 + 0x24 + iVar2));
  return CONCAT31((int3)((uint)DAT_004e0410 >> 8),1);
}


