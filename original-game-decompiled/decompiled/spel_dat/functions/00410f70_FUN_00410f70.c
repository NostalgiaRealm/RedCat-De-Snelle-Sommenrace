
/* ==== FUN_00410f70 @ 00410f70 ==== 
 * signature: undefined4 __cdecl FUN_00410f70(int param_1, int param_2, int param_3)
 * body: 00410f70-00411076
 */

undefined4 __cdecl FUN_00410f70(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  if (param_3 == 0) {
    uVar2 = FUN_0048fc95();
    if ((int)uVar2 % 0x1e != 0) {
      return 0;
    }
    fVar5 = FUN_00464af0(0x509578);
    if ((float10)1.0 / fVar5 < (float10)14.5) {
      return 0;
    }
  }
  if (param_1 == -1) {
LAB_00411029:
    piVar4 = &DAT_004cc47c;
    while ((((piVar4[-1] == 0 || (*(int *)(DAT_00509728 + 0x3c + *piVar4 * 0xc4) == 0)) ||
            (iVar3 = FUN_0046c370(param_2,*piVar4), iVar3 == 0)) || (*piVar4 == param_2))) {
      piVar4 = piVar4 + 3;
      if (0x4cd033 < (int)piVar4) {
        return 1;
      }
    }
    return 0;
  }
  iVar3 = param_1 * 0x50 + DAT_0050b3e0;
  if (((*(int *)(param_1 * 0x50 + 0x24 + DAT_0050b3e0) == 0) &&
      (iVar1 = *(int *)(iVar3 + 0x14), *(int *)(iVar1 * 0x50 + 0x24 + DAT_0050b3e0) == 0)) &&
     (iVar3 = *(int *)(iVar3 + 0x20), *(int *)(iVar3 * 0x50 + 0x24 + DAT_0050b3e0) == 0)) {
    if ((iVar1 != -1) && (*(int *)(iVar1 * 0x50 + 0x24 + DAT_0050b3e0) != 0)) {
      return 0;
    }
    if ((iVar3 == -1) || (*(int *)(iVar3 * 0x50 + 0x24 + DAT_0050b3e0) == 0)) goto LAB_00411029;
  }
  return 0;
}


