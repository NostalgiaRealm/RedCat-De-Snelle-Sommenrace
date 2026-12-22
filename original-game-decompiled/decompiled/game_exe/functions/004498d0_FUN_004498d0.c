
/* ==== FUN_004498d0 @ 004498d0 ==== 
 * signature: undefined __cdecl FUN_004498d0(int param_1)
 * body: 004498d0-0044999f
 */

void __cdecl FUN_004498d0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = param_1 * 0xb0;
  iVar3 = *(int *)(DAT_004de6c8 + 0x18 + iVar6);
  if (*(int *)(DAT_004de6c8 + 0x38 + iVar6) == 0) {
    iVar4 = -1;
    do {
      uVar2 = FUN_00442c30(iVar4 + iVar3);
      iVar7 = 0;
      iVar1 = *(int *)(DAT_004e03c8 + 0xe0 + uVar2 * 0x184);
      if (0 < iVar1) {
        do {
          FUN_004495b0(uVar2,iVar7);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
  }
  piVar5 = &DAT_004de774;
  do {
    if (((piVar5[-1] != 0) && (*piVar5 != param_1)) &&
       (iVar3 = FUN_00442c50(*(int *)(DAT_004de6c8 + 0x18 + iVar6),
                             *(int *)(*piVar5 * 0xb0 + 0x18 + DAT_004de6c8)), iVar3 < 10)) {
      FUN_004493f0(*piVar5);
    }
    piVar5 = piVar5 + 2;
  } while ((int)piVar5 < 0x4df714);
  return;
}


