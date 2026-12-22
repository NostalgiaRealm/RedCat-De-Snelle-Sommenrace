
/* ==== FUN_0040653d @ 0040653d ==== 
 * signature: undefined __stdcall FUN_0040653d(void)
 * body: 0040653d-00406801
 */

void FUN_0040653d(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  uVar1 = DAT_004dfb18 - 1;
  iVar3 = 1 - *(int *)((int)&DAT_004d4bfc + DAT_004d57d4 * 0x89);
  if (iVar3 <= (int)uVar1) {
    iVar8 = uVar1 * 0x184;
    iVar7 = uVar1 * 0x61 + 0x55;
    iVar10 = iVar3;
    iVar11 = iVar3;
    do {
      uVar1 = uVar1 - 1;
      uVar2 = FUN_00442c30(uVar1);
      if (DAT_004d5824 == 0) {
        iVar9 = *(int *)(DAT_004e03c8 + 0xe4 + iVar8);
        iVar5 = *(int *)(DAT_004e03c8 + 0xe4 + uVar2 * 0x184);
      }
      else {
        iVar9 = *(int *)(DAT_004e03c8 + 0xe8 + iVar8);
        iVar5 = *(int *)(DAT_004e03c8 + 0xe8 + uVar2 * 0x184);
      }
      if ((iVar5 < iVar9) && (iVar6 = 0, 0 < iVar9)) {
        do {
          if (iVar6 < iVar5) {
            if (DAT_004d5824 == 0) {
              iVar10 = *(int *)(DAT_004e03c8 + -0x30 + (iVar6 + iVar7) * 4);
              iVar11 = *(int *)(DAT_004e03c8 + 0x124 + (iVar6 + uVar2 * 0x61) * 4);
            }
            else {
              iVar10 = *(int *)(DAT_004e03c8 + (iVar6 + iVar7) * 4);
              iVar11 = *(int *)(DAT_004e03c8 + 0x154 + (iVar6 + uVar2 * 0x61) * 4);
            }
            iVar4 = iVar10 * 0x50;
            *(int *)(DAT_004e0410 + 0x14 + iVar4) = iVar11;
            *(undefined4 *)(DAT_004e0410 + 0x18 + iVar4) = 0xffffffff;
            *(undefined4 *)(DAT_004e0410 + 0x1c + iVar4) = 0xffffffff;
            *(int *)(iVar11 * 0x50 + 0x20 + DAT_004e0410) = iVar10;
          }
          else {
            if (DAT_004d5824 == 0) {
              iVar10 = *(int *)(DAT_004e03c8 + -0x30 + (iVar6 + iVar7) * 4);
            }
            else {
              iVar10 = *(int *)(DAT_004e03c8 + (iVar6 + iVar7) * 4);
            }
            *(undefined4 *)(DAT_004e0410 + 0x14 + iVar10 * 0x50) = 0xffffffff;
            *(int *)(DAT_004e0410 + 0x18 + iVar10 * 0x50) = iVar11;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar9);
      }
      if ((iVar9 < iVar5) && (iVar6 = 0, 0 < iVar5)) {
        do {
          if (iVar6 < iVar9) {
            if (DAT_004d5824 == 0) {
              iVar11 = *(int *)(DAT_004e03c8 + 0x124 + (iVar6 + uVar2 * 0x61) * 4);
              iVar10 = *(int *)(DAT_004e03c8 + -0x30 + (iVar6 + iVar7) * 4);
            }
            else {
              iVar11 = *(int *)(DAT_004e03c8 + 0x154 + (iVar6 + uVar2 * 0x61) * 4);
              iVar10 = *(int *)(DAT_004e03c8 + (iVar6 + iVar7) * 4);
            }
            iVar4 = iVar10 * 0x50;
            *(int *)(DAT_004e0410 + 0x14 + iVar4) = iVar11;
            *(undefined4 *)(DAT_004e0410 + 0x18 + iVar4) = 0xffffffff;
            *(undefined4 *)(DAT_004e0410 + 0x1c + iVar4) = 0xffffffff;
            *(int *)(iVar11 * 0x50 + 0x20 + DAT_004e0410) = iVar10;
          }
          else {
            if (DAT_004d5824 == 0) {
              iVar11 = *(int *)(DAT_004e03c8 + 0x124 + (iVar6 + uVar2 * 0x61) * 4);
            }
            else {
              iVar11 = *(int *)(DAT_004e03c8 + 0x154 + (iVar6 + uVar2 * 0x61) * 4);
            }
            *(undefined4 *)(iVar11 * 0x50 + 0x20 + DAT_004e0410) = 0xffffffff;
            *(int *)(iVar10 * 0x50 + 0x1c + DAT_004e0410) = iVar11;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      iVar8 = iVar8 + -0x184;
      iVar7 = iVar7 + -0x61;
    } while (iVar3 <= (int)uVar1);
  }
  return;
}


