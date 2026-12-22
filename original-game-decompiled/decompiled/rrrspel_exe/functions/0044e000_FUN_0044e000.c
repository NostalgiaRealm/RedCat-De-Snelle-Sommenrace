
/* ==== FUN_0044e000 @ 0044e000 ==== 
 * signature: undefined __cdecl FUN_0044e000(int param_1)
 * body: 0044e000-0044e0d1
 */

void __cdecl FUN_0044e000(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = param_1 * 0xb0;
  iVar3 = *(int *)(DAT_004e6030 + 0x18 + iVar6);
  if (*(int *)(DAT_004e6030 + 0x38 + iVar6) == 0) {
    iVar4 = -1;
    do {
      uVar2 = FUN_004468d0(iVar4 + iVar3);
      iVar7 = 0;
      iVar1 = *(int *)(DAT_004e7d30 + 0xe0 + uVar2 * 0x984);
      if (0 < iVar1) {
        do {
          FUN_0044dce0(uVar2,iVar7);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
  }
  piVar5 = &DAT_004e60dc;
  do {
    if (((piVar5[-1] != 0) && (*piVar5 != param_1)) &&
       (iVar3 = FUN_004468f0(*(int *)(DAT_004e6030 + 0x18 + iVar6),
                             *(int *)(*piVar5 * 0xb0 + 0x18 + DAT_004e6030)), iVar3 < 10)) {
      FUN_0044db20(*piVar5);
    }
    piVar5 = piVar5 + 2;
  } while ((int)piVar5 < 0x4e707c);
  return;
}


