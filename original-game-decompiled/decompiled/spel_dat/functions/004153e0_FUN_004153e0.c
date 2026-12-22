
/* ==== FUN_004153e0 @ 004153e0 ==== 
 * signature: undefined __stdcall FUN_004153e0(void)
 * body: 004153e0-00415529
 */

void FUN_004153e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  
  iVar3 = DAT_0050b42c;
  local_18 = 0;
  local_14 = 0;
  if (0 < DAT_0050b42c) {
    local_c = 0;
    iVar7 = DAT_0050b3e0;
    do {
      local_10 = 0;
      iVar1 = *(int *)(DAT_0050b428 + 0xe8 + local_c);
      if (0 < iVar1) {
        iVar8 = local_c + 0x154;
        do {
          iVar9 = *(int *)(DAT_0050b428 + iVar8) * 0x50;
          iVar2 = *(int *)(iVar9 + 4 + iVar7);
          if (iVar2 != -1) {
            iVar4 = 0;
            piVar6 = &DAT_004a0488;
            do {
              if (iVar2 == *piVar6) {
                if ((-1 < iVar4) && (iVar4 < 4)) {
                  local_18 = local_18 + 1;
                  (&DAT_004cc428)[iVar4 * 5] = (&DAT_004cc428)[iVar4 * 5] + 1;
                  uVar5 = FUN_00468310(local_14);
                  iVar7 = DAT_0050b3e0;
                  (&DAT_004cc42c)[iVar4 * 5] = uVar5;
                  iVar2 = iVar9 + 8 + iVar7;
                  (&DAT_004cc430)[iVar4 * 5] = *(undefined4 *)(iVar9 + 8 + iVar7);
                  (&DAT_004cc434)[iVar4 * 5] = *(undefined4 *)(iVar2 + 4);
                  (&DAT_004cc438)[iVar4 * 5] = *(undefined4 *)(iVar2 + 8);
                  if (local_18 == 4) goto LAB_004154fb;
                }
                break;
              }
              piVar6 = piVar6 + 1;
              iVar4 = iVar4 + 1;
            } while ((int)piVar6 < 0x4a0498);
          }
          iVar8 = iVar8 + 4;
          local_10 = local_10 + 1;
        } while (local_10 < iVar1);
      }
      local_c = local_c + 0x984;
      local_14 = local_14 + 1;
    } while ((int)local_14 < iVar3);
  }
LAB_004154fb:
  piVar6 = &DAT_004cc428;
  do {
    if (*piVar6 != 1) {
      DAT_004cc420 = 0;
      return;
    }
    piVar6 = piVar6 + 5;
  } while ((int)piVar6 < 0x4cc478);
  DAT_004cc420 = 1;
  return;
}


