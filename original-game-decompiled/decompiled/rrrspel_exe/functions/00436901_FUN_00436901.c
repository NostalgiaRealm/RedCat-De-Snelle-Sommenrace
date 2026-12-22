
/* ==== FUN_00436901 @ 00436901 ==== 
 * signature: undefined __stdcall FUN_00436901(void)
 * body: 00436901-00436974
 */

void FUN_00436901(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *puVar7;
  undefined4 unaff_EDI;
  undefined4 *puVar8;
  
  uVar6 = *(uint *)(unaff_EBX + 8);
  if (uVar6 != 0) {
    puVar7 = *(undefined4 **)(unaff_EBX + 4);
    puVar8 = (undefined4 *)(*(int *)(unaff_EBP + 8) + 1);
    for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    unaff_EDI = *(undefined4 *)(unaff_EBP + -0x14);
  }
  iVar2 = *(int *)(unaff_EBX + 4);
  iVar3 = *(int *)(unaff_EBX + 8);
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_004717a0((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  puVar4 = *(undefined1 **)(unaff_EBP + 8);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *(undefined1 **)(unaff_EBX + 4) = puVar4 + 1;
  *puVar4 = 0;
  *(int *)(unaff_EBX + 8) = iVar3;
  *(undefined4 *)(unaff_EBX + 0xc) = unaff_EDI;
  *(undefined1 *)(iVar3 + *(int *)(unaff_EBX + 4)) = 0;
  return;
}


