
/* ==== FUN_00402af0 @ 00402af0 ==== 
 * signature: undefined __stdcall FUN_00402af0(void)
 * body: 00402af0-00402dc1
 */

void FUN_00402af0(void)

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
  
  uVar2 = 0;
  iVar1 = *(int *)((int)&DAT_004fef1c + DAT_0050018e * 0x8f);
  if (0 < DAT_0050ab20 + -1 + iVar1) {
    local_c = 0;
    iVar7 = 0x49;
    iVar9 = iVar1;
    iVar10 = iVar1;
    do {
      uVar2 = uVar2 + 1;
      uVar3 = FUN_00468310(uVar2);
      if (DAT_005001de == 0) {
        iVar8 = *(int *)(DAT_0050b428 + 0xe8 + local_c);
        iVar5 = *(int *)(DAT_0050b428 + 0xe8 + uVar3 * 0x984);
      }
      else {
        iVar8 = *(int *)(DAT_0050b428 + 0xe4 + local_c);
        iVar5 = *(int *)(DAT_0050b428 + 0xe4 + uVar3 * 0x984);
      }
      if ((iVar5 < iVar8) && (iVar6 = 0, 0 < iVar8)) {
        do {
          if (iVar6 < iVar5) {
            if (DAT_005001de == 0) {
              iVar9 = *(int *)(DAT_0050b428 + 0x30 + (iVar7 + iVar6) * 4);
              iVar10 = *(int *)(DAT_0050b428 + 0x154 + (iVar6 + uVar3 * 0x261) * 4);
            }
            else {
              iVar9 = *(int *)(DAT_0050b428 + (iVar7 + iVar6) * 4);
              iVar10 = *(int *)(DAT_0050b428 + 0x124 + (iVar6 + uVar3 * 0x261) * 4);
            }
            iVar4 = iVar9 * 0x50;
            *(int *)(iVar4 + 0x14 + DAT_0050b3e0) = iVar10;
            *(undefined4 *)(iVar4 + 0x18 + DAT_0050b3e0) = 0xffffffff;
            *(undefined4 *)(iVar4 + 0x1c + DAT_0050b3e0) = 0xffffffff;
            *(int *)(iVar10 * 0x50 + 0x20 + DAT_0050b3e0) = iVar9;
          }
          else {
            if (DAT_005001de == 0) {
              iVar9 = *(int *)(DAT_0050b428 + 0x30 + (iVar7 + iVar6) * 4);
            }
            else {
              iVar9 = *(int *)(DAT_0050b428 + (iVar7 + iVar6) * 4);
            }
            *(undefined4 *)(iVar9 * 0x50 + 0x14 + DAT_0050b3e0) = 0xffffffff;
            *(int *)(iVar9 * 0x50 + 0x18 + DAT_0050b3e0) = iVar10;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar8);
      }
      if ((iVar8 < iVar5) && (iVar6 = 0, 0 < iVar5)) {
        do {
          if (iVar6 < iVar8) {
            if (DAT_005001de == 0) {
              iVar10 = *(int *)(DAT_0050b428 + 0x124 + (iVar6 + uVar3 * 0x261) * 4);
              iVar9 = *(int *)(DAT_0050b428 + (iVar7 + iVar6) * 4);
            }
            else {
              iVar10 = *(int *)(DAT_0050b428 + 0x154 + (iVar6 + uVar3 * 0x261) * 4);
              iVar9 = *(int *)(DAT_0050b428 + 0x30 + (iVar7 + iVar6) * 4);
            }
            iVar4 = iVar9 * 0x50;
            *(int *)(iVar4 + 0x14 + DAT_0050b3e0) = iVar10;
            *(undefined4 *)(iVar4 + 0x18 + DAT_0050b3e0) = 0xffffffff;
            *(undefined4 *)(iVar4 + 0x1c + DAT_0050b3e0) = 0xffffffff;
            *(int *)(iVar10 * 0x50 + 0x20 + DAT_0050b3e0) = iVar9;
          }
          else {
            if (DAT_005001de == 0) {
              iVar10 = *(int *)(DAT_0050b428 + 0x124 + (iVar6 + uVar3 * 0x261) * 4);
            }
            else {
              iVar10 = *(int *)(DAT_0050b428 + 0x154 + (iVar6 + uVar3 * 0x261) * 4);
            }
            *(undefined4 *)(iVar10 * 0x50 + 0x20 + DAT_0050b3e0) = 0xffffffff;
            *(int *)(iVar9 * 0x50 + 0x1c + DAT_0050b3e0) = iVar10;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      local_c = local_c + 0x984;
      iVar7 = iVar7 + 0x261;
    } while ((int)uVar2 < DAT_0050ab20 + -1 + iVar1);
  }
  return;
}


