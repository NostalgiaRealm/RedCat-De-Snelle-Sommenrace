
/* ==== FUN_00405540 @ 00405540 ==== 
 * signature: int __cdecl FUN_00405540(int param_1, int param_2, int * param_3, int param_4)
 * body: 00405540-0040584a
 */

int __cdecl FUN_00405540(int param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  undefined *puVar4;
  float *pfVar5;
  undefined *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  
  FUN_004659d0(s_ENTERING_race_lane____004889bc);
  iVar2 = *(int *)(DAT_004a87c0 + 0x24 + *(int *)(param_1 * 0xb0 + 0xc + DAT_004e6030) * 0x6c);
  if (param_2 < 1) {
    FUN_00465b80(s_No_LANES____004889d4);
  }
  uVar1 = param_2 * 4;
  pfVar3 = (float *)FUN_004718b0(uVar1);
  puVar4 = (undefined *)FUN_004718b0(uVar1);
  pfVar5 = (float *)FUN_004718b0(uVar1);
  puVar6 = (undefined *)FUN_004718b0(uVar1);
  piVar7 = (int *)FUN_004718b0(uVar1);
  FUN_004659d0(s__d_lanes__004889e0);
  iVar9 = 0;
  if (0 < param_2) {
    iVar11 = 0;
    pfVar10 = pfVar3;
    do {
      *pfVar10 = (float)*(int *)(*param_3 + 0x10 + iVar11);
      *(undefined4 *)(((int)puVar4 - (int)pfVar3) + (int)pfVar10) =
           *(undefined4 *)(*param_3 + 0xc + iVar11);
      FUN_004659d0(s_Lane__d__value____d__004889ec);
      iVar9 = iVar9 + 1;
      iVar11 = iVar11 + 0x20;
      pfVar10 = pfVar10 + 1;
    } while (iVar9 < param_2);
  }
  iVar9 = 0;
  if (0 < param_2) {
    iVar11 = 0;
    pfVar10 = pfVar5;
    do {
      *pfVar10 = (float)*(int *)(*param_3 + 0x1c + iVar11);
      *(undefined4 *)(((int)puVar6 - (int)pfVar5) + (int)pfVar10) =
           *(undefined4 *)(*param_3 + 0x18 + iVar11);
      FUN_004659d0(s_Lane__d__value____d__00488a04);
      iVar9 = iVar9 + 1;
      iVar11 = iVar11 + 0x20;
      pfVar10 = pfVar10 + 1;
    } while (iVar9 < param_2);
  }
  iVar11 = 0;
  iVar9 = 0;
  if (0 < param_2) {
    piVar8 = piVar7;
    pfVar10 = pfVar5;
    do {
      if (*pfVar10 == 0.0) {
        *piVar8 = iVar9;
        iVar11 = iVar11 + 1;
        piVar8 = piVar8 + 1;
      }
      if ((0.0 < *pfVar10) &&
         (*(float *)(DAT_004a8808 + 0x1c + iVar2 * 0x2c) <
          *(float *)((int)pfVar10 + ((int)puVar6 - (int)pfVar5)))) {
        *piVar8 = iVar9;
        iVar11 = iVar11 + 1;
        piVar8 = piVar8 + 1;
      }
      iVar9 = iVar9 + 1;
      pfVar10 = pfVar10 + 1;
    } while (iVar9 < param_2);
  }
  iVar9 = 0;
  piVar8 = piVar7;
  piVar12 = piVar7;
  param_2 = iVar11;
  if (0 < iVar11) {
    do {
      iVar11 = *piVar12;
      if (pfVar3[iVar11] == 0.0) {
        *piVar8 = iVar11;
        iVar9 = iVar9 + 1;
        piVar8 = piVar8 + 1;
      }
      if (((0.0 < pfVar3[iVar11]) && (pfVar3[iVar11] < 3.0)) &&
         (*(float *)(DAT_004a8808 + 0x24 + iVar2 * 0x2c) < *(float *)(puVar4 + iVar11 * 4))) {
        *piVar8 = iVar11;
        iVar9 = iVar9 + 1;
        piVar8 = piVar8 + 1;
      }
      param_2 = param_2 + -1;
      piVar12 = piVar12 + 1;
    } while (param_2 != 0);
  }
  if (iVar9 != 0) {
    iVar9 = iVar9 + -1;
    param_4 = piVar7[iVar9];
    piVar8 = piVar7;
    if (0 < iVar9) {
      do {
        iVar2 = *piVar8;
        if (((pfVar3[param_4] == 1.0) || (pfVar3[param_4] == 2.0)) &&
           ((pfVar3[iVar2] == pfVar3[param_4] &&
            (*(float *)(puVar4 + param_4 * 4) < *(float *)(puVar4 + iVar2 * 4))))) {
          param_4 = iVar2;
        }
        if (pfVar3[iVar2] < pfVar3[param_4]) {
          param_4 = iVar2;
        }
        iVar9 = iVar9 + -1;
        piVar8 = piVar8 + 1;
      } while (iVar9 != 0);
    }
  }
  FUN_004659d0(s_Picked_lane__d__00488a1c);
  FUN_004717a0((undefined *)pfVar3);
  FUN_004717a0(puVar4);
  FUN_004717a0((undefined *)pfVar5);
  FUN_004717a0(puVar6);
  FUN_004717a0((undefined *)piVar7);
  return param_4;
}


