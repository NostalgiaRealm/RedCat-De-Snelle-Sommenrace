
/* ==== FUN_00411e00 @ 00411e00 ==== 
 * signature: undefined4 __cdecl FUN_00411e00(int param_1)
 * body: 00411e00-00411e4e
 */

undefined4 __cdecl FUN_00411e00(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = param_1 * 0x50;
  if (0 < *(int *)(iVar2 + 0x24 + DAT_0050b3e0)) {
    do {
      uVar1 = FUN_00468d80((void *)(iVar2 + DAT_0050b3e0),iVar3);
      if (*(int *)(DAT_00509728 + 0x3c + uVar1 * 0xc4) == 1) {
        return uVar1 & 0xffffff00;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0x24 + DAT_0050b3e0));
  }
  return CONCAT31((int3)((uint)DAT_0050b3e0 >> 8),1);
}


