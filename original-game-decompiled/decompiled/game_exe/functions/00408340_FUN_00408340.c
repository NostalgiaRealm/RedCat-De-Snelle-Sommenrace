
/* ==== FUN_00408340 @ 00408340 ==== 
 * signature: int __cdecl FUN_00408340(int param_1)
 * body: 00408340-004083a3
 */

int __cdecl FUN_00408340(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  
  FUN_00442180(0x4de758);
  lVar4 = __ftol();
  iVar2 = param_1 * 0x50 + DAT_004e0410;
  if (*(int *)(iVar2 + 0x14) != -1) {
    return *(int *)(iVar2 + 0x14);
  }
  uVar3 = (int)(uint)lVar4 >> 0x1f;
  if ((((uint)lVar4 ^ uVar3) - uVar3 & 1 ^ uVar3) == uVar3) {
    iVar1 = *(int *)(iVar2 + 0x1c);
    if ((*(int *)(iVar2 + 0x1c) == -1) &&
       (iVar1 = *(int *)(iVar2 + 0x18), *(int *)(iVar2 + 0x18) == -1)) {
      iVar1 = param_1;
    }
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x18);
    if ((*(int *)(iVar2 + 0x18) == -1) &&
       (iVar1 = *(int *)(iVar2 + 0x1c), *(int *)(iVar2 + 0x1c) == -1)) {
      return param_1;
    }
  }
  return iVar1;
}


