
/* ==== FUN_004083f0 @ 004083f0 ==== 
 * signature: int __cdecl FUN_004083f0(int param_1)
 * body: 004083f0-00408453
 */

int __cdecl FUN_004083f0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  
  FUN_00445e10(0x4e60c0);
  lVar4 = __ftol();
  iVar2 = param_1 * 0x50 + DAT_004e7d78;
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


