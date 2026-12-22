
/* ==== FUN_00406280 @ 00406280 ==== 
 * signature: undefined __stdcall FUN_00406280(void)
 * body: 00406280-0040653c
 */

void FUN_00406280(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_c;
  
  iVar1 = *(int *)((int)&DAT_004d4bfc + DAT_004d57d4 * 0x89);
  uVar2 = 0;
  if (0 < DAT_004dfb18 + -1 + iVar1) {
    local_c = 0;
    iVar7 = 0x49;
    iVar9 = iVar1;
    iVar10 = iVar1;
    do {
      uVar2 = uVar2 + 1;
      uVar3 = FUN_00442c30(uVar2);
      if (DAT_004d5824 == 0) {
        iVar8 = *(int *)(DAT_004e03c8 + 0xe8 + local_c);
        iVar5 = *(int *)(DAT_004e03c8 + 0xe8 + uVar3 * 0x184);
      }
      else {
        iVar8 = *(int *)(DAT_004e03c8 + 0xe4 + local_c);
        iVar5 = *(int *)(DAT_004e03c8 + 0xe4 + uVar3 * 0x184);
      }
      if ((iVar5 < iVar8) && (iVar6 = 0, 0 < iVar8)) {
        do {
          if (iVar6 < iVar5) {
            if (DAT_004d5824 == 0) {
              iVar9 = *(int *)(DAT_004e03c8 + 0x30 + (iVar6 + iVar7) * 4);
              iVar10 = *(int *)(DAT_004e03c8 + 0x154 + (iVar6 + uVar3 * 0x61) * 4);
            }
            else {
              iVar9 = *(int *)(DAT_004e03c8 + (iVar6 + iVar7) * 4);
              iVar10 = *(int *)(DAT_004e03c8 + 0x124 + (iVar6 + uVar3 * 0x61) * 4);
            }
            iVar4 = iVar9 * 0x50;
            *(int *)(DAT_004e0410 + 0x14 + iVar4) = iVar10;
            *(undefined4 *)(DAT_004e0410 + 0x18 + iVar4) = 0xffffffff;
            *(undefined4 *)(DAT_004e0410 + 0x1c + iVar4) = 0xffffffff;
            *(int *)(iVar10 * 0x50 + 0x20 + DAT_004e0410) = iVar9;
          }
          else {
            if (DAT_004d5824 == 0) {
              iVar9 = *(int *)(DAT_004e03c8 + 0x30 + (iVar6 + iVar7) * 4);
            }
            else {
              iVar9 = *(int *)(DAT_004e03c8 + (iVar6 + iVar7) * 4);
            }
            *(undefined4 *)(DAT_004e0410 + 0x14 + iVar9 * 0x50) = 0xffffffff;
            *(int *)(DAT_004e0410 + 0x18 + iVar9 * 0x50) = iVar10;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar8);
      }
      if ((iVar8 < iVar5) && (iVar6 = 0, 0 < iVar5)) {
        do {
          if (iVar6 < iVar8) {
            if (DAT_004d5824 == 0) {
              iVar10 = *(int *)(DAT_004e03c8 + 0x124 + (iVar6 + uVar3 * 0x61) * 4);
              iVar9 = *(int *)(DAT_004e03c8 + (iVar6 + iVar7) * 4);
            }
            else {
              iVar10 = *(int *)(DAT_004e03c8 + 0x154 + (iVar6 + uVar3 * 0x61) * 4);
              iVar9 = *(int *)(DAT_004e03c8 + 0x30 + (iVar6 + iVar7) * 4);
            }
            iVar4 = iVar9 * 0x50;
            *(int *)(DAT_004e0410 + 0x14 + iVar4) = iVar10;
            *(undefined4 *)(DAT_004e0410 + 0x18 + iVar4) = 0xffffffff;
            *(undefined4 *)(DAT_004e0410 + 0x1c + iVar4) = 0xffffffff;
            *(int *)(iVar10 * 0x50 + 0x20 + DAT_004e0410) = iVar9;
          }
          else {
            if (DAT_004d5824 == 0) {
              iVar10 = *(int *)(DAT_004e03c8 + 0x124 + (iVar6 + uVar3 * 0x61) * 4);
            }
            else {
              iVar10 = *(int *)(DAT_004e03c8 + 0x154 + (iVar6 + uVar3 * 0x61) * 4);
            }
            *(undefined4 *)(iVar10 * 0x50 + 0x20 + DAT_004e0410) = 0xffffffff;
            *(int *)(iVar9 * 0x50 + 0x1c + DAT_004e0410) = iVar10;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      local_c = local_c + 0x184;
      iVar7 = iVar7 + 0x61;
    } while ((int)uVar2 < DAT_004dfb18 + -1 + iVar1);
  }
  return;
}


