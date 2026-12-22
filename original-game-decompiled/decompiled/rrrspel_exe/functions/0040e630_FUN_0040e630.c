
/* ==== FUN_0040e630 @ 0040e630 ==== 
 * signature: undefined4 __cdecl FUN_0040e630(int param_1, int param_2, int param_3)
 * body: 0040e630-0040e749
 */

undefined4 __cdecl FUN_0040e630(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  if (param_3 == 0) {
    uVar2 = FUN_00471770();
    if ((int)uVar2 % 0x1e != 0) {
      return 0;
    }
    fVar5 = FUN_00445e10(0x4e60c0);
    if ((float10)1.0 / fVar5 < (float10)14.5) {
      return 0;
    }
  }
  if (param_1 != -1) {
    iVar3 = param_1 * 0x50 + DAT_004e7d78;
    if (((*(int *)(param_1 * 0x50 + 0x24 + DAT_004e7d78) != 0) ||
        (iVar1 = *(int *)(iVar3 + 0x14), *(int *)(iVar1 * 0x50 + 0x24 + DAT_004e7d78) != 0)) ||
       (iVar3 = *(int *)(iVar3 + 0x20), *(int *)(iVar3 * 0x50 + 0x24 + DAT_004e7d78) != 0)) {
      return 0;
    }
    if ((iVar1 != -1) && (*(int *)(iVar1 * 0x50 + 0x24 + DAT_004e7d78) != 0)) {
      return 0;
    }
    if ((iVar3 != -1) && (*(int *)(iVar3 * 0x50 + 0x24 + DAT_004e7d78) != 0)) {
      return 0;
    }
  }
  piVar4 = &DAT_004a994c;
  while ((((piVar4[-1] == 0 || (*(int *)(*piVar4 * 0xb0 + 0x34 + DAT_004e6030) == 0)) ||
          (iVar3 = FUN_0044a920(param_2,*piVar4), iVar3 == 0)) || (*piVar4 == param_2))) {
    piVar4 = piVar4 + 3;
    if (0x4aa503 < (int)piVar4) {
      return 1;
    }
  }
  return 0;
}


