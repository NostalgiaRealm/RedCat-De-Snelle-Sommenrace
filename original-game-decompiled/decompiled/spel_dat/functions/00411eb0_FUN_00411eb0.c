
/* ==== FUN_00411eb0 @ 00411eb0 ==== 
 * signature: int __cdecl FUN_00411eb0(int param_1, int param_2, int param_3, int param_4, char param_5)
 * body: 00411eb0-00411f71
 */

int __cdecl FUN_00411eb0(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    iVar1 = *(int *)(param_2 * 0x50 + 0x18 + DAT_0050b3e0);
    if (iVar1 != -1) {
      uVar2 = FUN_00411e50(param_1,iVar1,param_4,param_5);
      if ((char)uVar2 == '\x01') {
        return iVar1;
      }
    }
  }
  else if (param_3 == 1) {
    iVar1 = *(int *)(param_2 * 0x50 + 0x14 + DAT_0050b3e0);
    if (iVar1 != -1) {
      uVar3 = FUN_00411d20(param_1,iVar1,param_5);
      if ((char)uVar3 == '\x01') {
        return iVar1;
      }
    }
  }
  else if ((param_3 == 2) && (iVar1 = *(int *)(param_2 * 0x50 + 0x1c + DAT_0050b3e0), iVar1 != -1))
  {
    uVar2 = FUN_00411e50(param_1,iVar1,param_4,param_5);
    if ((char)uVar2 == '\x01') {
      return iVar1;
    }
  }
  return -1;
}


