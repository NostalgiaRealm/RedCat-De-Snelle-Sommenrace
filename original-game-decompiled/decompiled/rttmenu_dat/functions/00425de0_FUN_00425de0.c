
/* ==== FUN_00425de0 @ 00425de0 ==== 
 * signature: undefined __stdcall FUN_00425de0(uint param_1, uint param_2)
 * body: 00425de0-00425f97
 */

void FUN_00425de0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 unaff_EDI;
  int iVar10;
  int local_8;
  int local_4;
  
  FUN_00425430();
  if (DAT_00463cc0 == 8) {
    iVar9 = 0;
    local_8 = 0;
    do {
      if (*(int *)(*(int *)(DAT_00473514 + 0x68) + 8 + iVar9) != 0) {
        iVar8 = FUN_00425490(local_8,&local_4,unaff_EDI);
        iVar10 = 0;
        iVar6 = *(int *)(DAT_00473514 + 0x68);
        iVar7 = DAT_00473514;
        if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 8)) {
          do {
            iVar5 = 0;
            if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 4)) {
              do {
                if (*(char *)(iVar5 + iVar8) == (char)param_1) {
                  *(undefined1 *)(iVar5 + iVar8) = (undefined1)param_2;
                  iVar7 = DAT_00473514;
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 < *(int *)(*(int *)(*(int *)(iVar7 + 0x68) + iVar9) + 4));
            }
            iVar8 = iVar8 + local_4;
            iVar6 = *(int *)(iVar7 + 0x68);
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)(*(int *)(iVar9 + iVar6) + 8));
        }
        FUN_00425550(local_8,iVar8,unaff_EDI);
      }
      iVar9 = iVar9 + 0xc;
      local_8 = local_8 + 1;
    } while (iVar9 < 0xc00);
    return;
  }
  if (DAT_00463cc0 == 0x10) {
    uVar1 = FUN_0042e580(param_1,0x18);
    uVar2 = FUN_0042e580(param_2,0x18);
    local_8 = 0;
    iVar9 = 0;
    do {
      if (*(int *)(*(int *)(DAT_00473514 + 0x68) + 8 + iVar9) != 0) {
        psVar3 = (short *)FUN_00425490(local_8,&local_4,unaff_EDI);
        iVar8 = 0;
        iVar6 = *(int *)(DAT_00473514 + 0x68);
        iVar7 = DAT_00473514;
        if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 8)) {
          do {
            iVar10 = 0;
            psVar4 = psVar3;
            if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 4)) {
              do {
                param_1._0_2_ = (short)uVar1;
                if (*psVar4 == (short)param_1) {
                  param_2._0_2_ = (short)uVar2;
                  *psVar4 = (short)param_2;
                  iVar7 = DAT_00473514;
                }
                psVar4 = psVar4 + 1;
                iVar10 = iVar10 + 1;
              } while (iVar10 < *(int *)(*(int *)(*(int *)(iVar7 + 0x68) + iVar9) + 4));
            }
            psVar3 = (short *)((int)psVar3 + local_4);
            iVar6 = *(int *)(iVar7 + 0x68);
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(*(int *)(iVar9 + iVar6) + 8));
        }
        FUN_00425550(local_8,psVar3,unaff_EDI);
      }
      iVar9 = iVar9 + 0xc;
      local_8 = local_8 + 1;
    } while (iVar9 < 0xc00);
    return;
  }
  FUN_00423d00((byte *)s__s___d___Only_8_and_16_bit_ascii_00464d08);
  return;
}


