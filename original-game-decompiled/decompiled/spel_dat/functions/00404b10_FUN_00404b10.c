
/* ==== FUN_00404b10 @ 00404b10 ==== 
 * signature: int __cdecl FUN_00404b10(int param_1)
 * body: 00404b10-00404b7c
 */

int __cdecl FUN_00404b10(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  ulonglong uVar4;
  
  FUN_00464af0(0x509578);
  uVar4 = __ftol();
  iVar1 = param_1 * 0x50 + DAT_0050b3e0;
  if (*(int *)(iVar1 + 0x14) != -1) {
    return *(int *)(iVar1 + 0x14);
  }
  uVar2 = (uint)uVar4 & 0x80000001;
  bVar3 = (uVar4 & 0x80000001) == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (bVar3) {
    if (*(int *)(iVar1 + 0x1c) != -1) {
      return *(int *)(iVar1 + 0x1c);
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (iVar1 == -1) {
      return param_1;
    }
  }
  else {
    if (*(int *)(iVar1 + 0x18) != -1) {
      return *(int *)(iVar1 + 0x18);
    }
    iVar1 = *(int *)(iVar1 + 0x1c);
    if (iVar1 == -1) {
      return param_1;
    }
  }
  return iVar1;
}


