
/* ==== FUN_0040f5a0 @ 0040f5a0 ==== 
 * signature: int __cdecl FUN_0040f5a0(int param_1, int param_2, int param_3)
 * body: 0040f5a0-0040f645
 */

int __cdecl FUN_0040f5a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 == 0) {
    iVar1 = *(int *)(param_2 * 0x50 + 0x18 + DAT_004e0410);
    if (iVar1 != -1) {
      uVar2 = FUN_0040f540(param_1,iVar1);
      if ((char)uVar2 == '\x01') {
        return iVar1;
      }
    }
  }
  else if (param_3 == 1) {
    iVar1 = *(int *)(param_2 * 0x50 + 0x14 + DAT_004e0410);
    if (iVar1 != -1) {
      uVar2 = FUN_0040f410(param_1,iVar1);
      if ((char)uVar2 == '\x01') {
        return iVar1;
      }
    }
  }
  else if ((param_3 == 2) && (iVar1 = *(int *)(param_2 * 0x50 + 0x1c + DAT_004e0410), iVar1 != -1))
  {
    uVar2 = FUN_0040f540(param_1,iVar1);
    if ((char)uVar2 == '\x01') {
      return iVar1;
    }
  }
  return -1;
}


