
/* ==== FUN_0040e4c0 @ 0040e4c0 ==== 
 * signature: undefined4 __cdecl FUN_0040e4c0(int param_1, int param_2, int param_3)
 * body: 0040e4c0-0040e5d9
 */

undefined4 __cdecl FUN_0040e4c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  if (param_3 == 0) {
    uVar2 = FUN_0046cd00();
    if ((int)uVar2 % 0x1e != 0) {
      return 0;
    }
    fVar5 = FUN_00442180(0x4de758);
    if ((float10)1.0 / fVar5 < (float10)14.5) {
      return 0;
    }
  }
  if (param_1 != -1) {
    iVar3 = param_1 * 0x50 + DAT_004e0410;
    if (((*(int *)(param_1 * 0x50 + 0x24 + DAT_004e0410) != 0) ||
        (iVar1 = *(int *)(iVar3 + 0x14), *(int *)(iVar1 * 0x50 + 0x24 + DAT_004e0410) != 0)) ||
       (iVar3 = *(int *)(iVar3 + 0x20), *(int *)(iVar3 * 0x50 + 0x24 + DAT_004e0410) != 0)) {
      return 0;
    }
    if ((iVar1 != -1) && (*(int *)(iVar1 * 0x50 + 0x24 + DAT_004e0410) != 0)) {
      return 0;
    }
    if ((iVar3 != -1) && (*(int *)(iVar3 * 0x50 + 0x24 + DAT_004e0410) != 0)) {
      return 0;
    }
  }
  piVar4 = &DAT_004a220c;
  while ((((piVar4[-1] == 0 || (*(int *)(*piVar4 * 0xb0 + 0x34 + DAT_004de6c8) == 0)) ||
          (iVar3 = FUN_004462c0(param_2,*piVar4), iVar3 == 0)) || (*piVar4 == param_2))) {
    piVar4 = piVar4 + 3;
    if (0x4a2dc3 < (int)piVar4) {
      return 1;
    }
  }
  return 0;
}


