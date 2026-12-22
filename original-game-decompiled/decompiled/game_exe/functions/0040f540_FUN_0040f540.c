
/* ==== FUN_0040f540 @ 0040f540 ==== 
 * signature: uint __cdecl FUN_0040f540(undefined4 param_1, int param_2)
 * body: 0040f540-0040f594
 */

uint __cdecl FUN_0040f540(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 * 0x50 + 0x20 + DAT_004e0410);
  if (iVar1 == -1) {
    return CONCAT31((int3)((uint)(param_2 * 0x50) >> 8),1);
  }
  uVar2 = FUN_0040f4e0(iVar1);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  iVar1 = *(int *)(iVar1 * 0x50 + 0x20 + DAT_004e0410);
  if (iVar1 == -1) {
    return 0xffffff01;
  }
  uVar3 = FUN_0040f4e0(iVar1);
  return CONCAT31((int3)((uint)uVar3 >> 8),(char)uVar3 != '\0');
}


