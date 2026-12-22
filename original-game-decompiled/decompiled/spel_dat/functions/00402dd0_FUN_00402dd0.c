
/* ==== FUN_00402dd0 @ 00402dd0 ==== 
 * signature: undefined __stdcall FUN_00402dd0(void)
 * body: 00402dd0-004030bd
 */

void FUN_00402dd0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint local_c;
  int local_4;
  
  iVar1 = DAT_0050ab20 + -1;
  iVar3 = 1 - *(int *)((int)&DAT_004fef1c + DAT_0050018e * 0x8f);
  if (iVar3 <= iVar1) {
    local_c = DAT_0050ab20 - 2;
    iVar8 = iVar1 * 0x984;
    iVar7 = iVar1 * 0x261 + 0x55;
    iVar1 = (iVar1 - iVar3) + 1;
    iVar3 = iVar1;
    local_4 = iVar1;
    do {
      uVar2 = FUN_00468310(local_c);
      if (DAT_005001de == 0) {
        iVar9 = *(int *)(DAT_0050b428 + 0xe4 + iVar8);
        iVar5 = *(int *)(DAT_0050b428 + 0xe4 + uVar2 * 0x984);
      }
      else {
        iVar9 = *(int *)(DAT_0050b428 + 0xe8 + iVar8);
        iVar5 = *(int *)(DAT_0050b428 + 0xe8 + uVar2 * 0x984);
      }
      if ((iVar5 < iVar9) && (iVar6 = 0, 0 < iVar9)) {
        do {
          if (iVar6 < iVar5) {
            if (DAT_005001de == 0) {
              iVar1 = *(int *)(DAT_0050b428 + -0x30 + (iVar7 + iVar6) * 4);
              iVar3 = *(int *)(DAT_0050b428 + 0x124 + (iVar6 + uVar2 * 0x261) * 4);
            }
            else {
              iVar1 = *(int *)(DAT_0050b428 + (iVar7 + iVar6) * 4);
              iVar3 = *(int *)(DAT_0050b428 + 0x154 + (iVar6 + uVar2 * 0x261) * 4);
            }
            iVar4 = iVar1 * 0x50;
            *(int *)(iVar4 + 0x14 + DAT_0050b3e0) = iVar3;
            *(undefined4 *)(iVar4 + 0x18 + DAT_0050b3e0) = 0xffffffff;
            *(undefined4 *)(iVar4 + 0x1c + DAT_0050b3e0) = 0xffffffff;
            *(int *)(iVar3 * 0x50 + 0x20 + DAT_0050b3e0) = iVar1;
          }
          else {
            if (DAT_005001de == 0) {
              iVar1 = *(int *)(DAT_0050b428 + -0x30 + (iVar7 + iVar6) * 4);
            }
            else {
              iVar1 = *(int *)(DAT_0050b428 + (iVar7 + iVar6) * 4);
            }
            *(undefined4 *)(iVar1 * 0x50 + 0x14 + DAT_0050b3e0) = 0xffffffff;
            *(int *)(iVar1 * 0x50 + 0x18 + DAT_0050b3e0) = iVar3;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar9);
      }
      if ((iVar9 < iVar5) && (iVar6 = 0, 0 < iVar5)) {
        do {
          if (iVar6 < iVar9) {
            if (DAT_005001de == 0) {
              iVar3 = *(int *)(DAT_0050b428 + 0x124 + (iVar6 + uVar2 * 0x261) * 4);
              iVar1 = *(int *)(DAT_0050b428 + -0x30 + (iVar7 + iVar6) * 4);
            }
            else {
              iVar3 = *(int *)(DAT_0050b428 + 0x154 + (iVar6 + uVar2 * 0x261) * 4);
              iVar1 = *(int *)(DAT_0050b428 + (iVar7 + iVar6) * 4);
            }
            iVar4 = iVar1 * 0x50;
            *(int *)(iVar4 + 0x14 + DAT_0050b3e0) = iVar3;
            *(undefined4 *)(iVar4 + 0x18 + DAT_0050b3e0) = 0xffffffff;
            *(undefined4 *)(iVar4 + 0x1c + DAT_0050b3e0) = 0xffffffff;
            *(int *)(iVar3 * 0x50 + 0x20 + DAT_0050b3e0) = iVar1;
          }
          else {
            if (DAT_005001de == 0) {
              iVar3 = *(int *)(DAT_0050b428 + 0x124 + (iVar6 + uVar2 * 0x261) * 4);
            }
            else {
              iVar3 = *(int *)(DAT_0050b428 + 0x154 + (iVar6 + uVar2 * 0x261) * 4);
            }
            *(undefined4 *)(iVar3 * 0x50 + 0x20 + DAT_0050b3e0) = 0xffffffff;
            *(int *)(iVar1 * 0x50 + 0x1c + DAT_0050b3e0) = iVar3;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      local_c = local_c - 1;
      iVar7 = iVar7 + -0x261;
      iVar8 = iVar8 + -0x984;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


