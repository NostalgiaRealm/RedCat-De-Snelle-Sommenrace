
/* ==== FUN_00411e50 @ 00411e50 ==== 
 * signature: undefined4 __cdecl FUN_00411e50(undefined4 param_1, int param_2, int param_3, char param_4)
 * body: 00411e50-00411ea6
 */

uint __cdecl FUN_00411e50(undefined4 param_1,int param_2,int param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = DAT_0050b3e0;
  if (((*(byte *)(param_2 * 0x50 + DAT_0050b3e0) & 4) != 0) &&
     (uVar1 = CONCAT31((int3)(DAT_0050b3e0 >> 8),param_4), param_4 == '\0')) {
LAB_00411e70:
    return uVar1 & 0xffffff00;
  }
  iVar2 = 0;
  if (0 < param_3) {
    do {
      uVar1 = *(uint *)(param_2 * 0x50 + 0x20 + DAT_0050b3e0);
      if (uVar1 == 0xffffffff) break;
      uVar1 = FUN_00411e00(uVar1);
      if ((char)uVar1 == '\0') goto LAB_00411e70;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


