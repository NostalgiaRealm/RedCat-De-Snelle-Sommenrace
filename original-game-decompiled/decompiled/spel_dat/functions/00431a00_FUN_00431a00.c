
/* ==== FUN_00431a00 @ 00431a00 ==== 
 * signature: undefined2 __fastcall FUN_00431a00(int param_1)
 * body: 00431a00-00431ae4
 */

ushort __fastcall FUN_00431a00(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = DAT_00509728 + DAT_005005b0 * 0xc4;
  fVar1 = *(float *)(DAT_005304e8 + *(int *)(iVar5 + 0xc) * 0xa9 + 0x78);
  if ((fVar1 == 0.0) != 0) {
    return (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
  }
  if (0.0 <= *(float *)(iVar5 + 0xa0)) {
    iVar5 = 1;
  }
  else {
    iVar5 = -1;
  }
  lVar6 = __ftol();
  iVar2 = (int)lVar6;
  lVar6 = __ftol();
  iVar3 = (int)lVar6;
  if (*(char *)(param_1 + 0xf3) == '\0') {
    iVar4 = iVar2 - iVar3;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (0x200 < iVar4) {
      *(undefined1 *)(param_1 + 0xf3) = 1;
    }
    if (*(char *)(param_1 + 0xf3) == '\0') goto LAB_00431adf;
  }
  if (iVar5 < 0) {
    if ((iVar3 + -0x1155 < iVar2) && (iVar3 = iVar3 + -0xeab, iVar2 < iVar3)) {
      return (ushort)iVar3 & 0xff00;
    }
  }
  else if ((iVar2 < iVar3 + 0x1155) && (iVar3 = iVar3 + 0xeab, iVar3 < iVar2)) {
    return (ushort)iVar3 & 0xff00;
  }
LAB_00431adf:
  return (short)CONCAT31((int3)((uint)iVar3 >> 8),1);
}


