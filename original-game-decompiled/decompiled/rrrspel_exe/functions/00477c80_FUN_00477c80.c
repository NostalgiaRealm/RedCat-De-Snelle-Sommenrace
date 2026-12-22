
/* ==== FUN_00477c80 @ 00477c80 ==== 
 * signature: int __cdecl FUN_00477c80(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 00477c80-00477d61
 */

int __cdecl
FUN_00477c80(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  uint uVar3;
  int iVar4;
  int local_24 [2];
  int local_1c;
  int local_14;
  uint local_10;
  int local_8;
  
  uVar3 = param_1 - 0x76c;
  if (((int)uVar3 < 0x46) || (0x8a < (int)uVar3)) {
    return -1;
  }
  iVar4 = *(int *)(&DAT_004a78fc + param_2 * 4) + param_3;
  if (((uVar3 & 3) == 0) && (2 < param_2)) {
    iVar4 = iVar4 + 1;
  }
  FUN_0047cac0();
  local_1c = param_4;
  local_14 = param_2 + -1;
  iVar1 = param_6 + (param_5 +
                    (param_4 + ((param_1 + -0x76d >> 2) + uVar3 * 0x16d + iVar4) * 0x18) * 0x3c) *
                    0x3c + 0x7c558180 + DAT_004a7810;
  if (param_7 != 1) {
    if (param_7 != -1) {
      return iVar1;
    }
    if (DAT_004a7814 == 0) {
      return iVar1;
    }
    local_10 = uVar3;
    local_8 = iVar4;
    bVar2 = FUN_0047cd90(local_24);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      return iVar1;
    }
  }
  return iVar1 + DAT_004a7818;
}


