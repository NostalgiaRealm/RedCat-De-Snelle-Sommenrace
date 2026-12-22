
/* ==== FUN_0046fa30 @ 0046fa30 ==== 
 * signature: undefined __cdecl FUN_0046fa30(int param_1)
 * body: 0046fa30-0046fb01
 */

void __cdecl FUN_0046fa30(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_EDI;
  int iVar6;
  float fVar7;
  
  iVar6 = param_1 * 0xc4;
  iVar3 = *(int *)(iVar6 + 0x1c + DAT_00509728);
  if (*(int *)(iVar6 + 0x40 + DAT_00509728) == 0) {
    iVar4 = -1;
    do {
      uVar2 = FUN_00468310(iVar3 + iVar4);
      fVar7 = 0.0;
      iVar1 = *(int *)(DAT_0050b428 + 0xe0 + uVar2 * 0x984);
      if (0 < iVar1) {
        do {
          FUN_0046f700(uVar2,fVar7);
          fVar7 = (float)((int)fVar7 + 1);
        } while ((int)fVar7 < iVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
  }
  piVar5 = &DAT_0050977c;
  do {
    if (((piVar5[-1] != 0) && (*piVar5 != param_1)) &&
       (iVar3 = FUN_00468330(*(int *)(iVar6 + 0x1c + DAT_00509728),
                             *(int *)(DAT_00509728 + 0x1c + *piVar5 * 0xc4)), iVar3 < 10)) {
      FUN_0046f540(*piVar5,unaff_EDI);
    }
    piVar5 = piVar5 + 2;
  } while ((int)piVar5 < 0x50a71c);
  return;
}


