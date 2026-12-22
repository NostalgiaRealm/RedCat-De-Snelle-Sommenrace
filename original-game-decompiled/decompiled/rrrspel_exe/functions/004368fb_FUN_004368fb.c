
/* ==== FUN_004368fb @ 004368fb ==== 
 * signature: undefined __stdcall FUN_004368fb(void)
 * body: 004368fb-00436900
 */

void FUN_004368fb(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBP;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  uVar10 = *(undefined4 *)(unaff_EBP + -0x14);
  uVar7 = *(uint *)(iVar2 + 8);
  if (uVar7 != 0) {
    puVar8 = *(undefined4 **)(iVar2 + 4);
    puVar9 = (undefined4 *)(*(int *)(unaff_EBP + 8) + 1);
    for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    uVar10 = *(undefined4 *)(unaff_EBP + -0x14);
  }
  iVar3 = *(int *)(iVar2 + 4);
  iVar4 = *(int *)(iVar2 + 8);
  if (iVar3 != 0) {
    cVar1 = *(char *)(iVar3 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_004717a0((char *)(iVar3 + -1));
    }
    else {
      *(char *)(iVar3 + -1) = cVar1 + -1;
    }
  }
  puVar5 = *(undefined1 **)(unaff_EBP + 8);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *(undefined1 **)(iVar2 + 4) = puVar5 + 1;
  *puVar5 = 0;
  *(int *)(iVar2 + 8) = iVar4;
  *(undefined4 *)(iVar2 + 0xc) = uVar10;
  *(undefined1 *)(iVar4 + *(int *)(iVar2 + 4)) = 0;
  return;
}


