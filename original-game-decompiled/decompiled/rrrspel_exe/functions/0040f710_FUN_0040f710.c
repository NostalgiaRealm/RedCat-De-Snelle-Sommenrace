
/* ==== FUN_0040f710 @ 0040f710 ==== 
 * signature: uint __cdecl FUN_0040f710(undefined4 param_1, int param_2)
 * body: 0040f710-0040f764
 */

uint __cdecl FUN_0040f710(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 * 0x50 + 0x20 + DAT_004e7d78);
  if (iVar1 == -1) {
    return CONCAT31((int3)((uint)(param_2 * 0x50) >> 8),1);
  }
  uVar2 = FUN_0040f6b0(iVar1);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  iVar1 = *(int *)(iVar1 * 0x50 + 0x20 + DAT_004e7d78);
  if (iVar1 == -1) {
    return 0xffffff01;
  }
  uVar3 = FUN_0040f6b0(iVar1);
  return CONCAT31((int3)((uint)uVar3 >> 8),(char)uVar3 != '\0');
}


