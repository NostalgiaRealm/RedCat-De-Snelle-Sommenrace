
/* ==== FUN_00447650 @ 00447650 ==== 
 * signature: undefined __thiscall FUN_00447650(void * this, int * param_1, int param_2, int * param_3, int param_4, int * param_5, int param_6, int * param_7, int param_8)
 * body: 00447650-004483a1
 */

void __thiscall
FUN_00447650(void *this,int *param_1,int param_2,int *param_3,int param_4,int *param_5,int param_6,
            int *param_7,int param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  float *pfVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int *local_78;
  float *local_74;
  int *local_70;
  float *local_6c;
  float *local_64;
  float *local_60;
  float *local_5c;
  int local_58;
  undefined4 local_30 [4];
  undefined4 local_20 [8];
  
  uVar10 = FUN_004490e0((int)DAT_004e7dc0);
  *(undefined4 *)this = uVar10;
  if (0 < param_2) {
    local_78 = param_1;
    local_5c = (float *)param_2;
    local_74 = (float *)((int)this + 0x304);
    local_6c = (float *)((int)this + 0x184);
    do {
      puVar19 = local_30;
      local_70 = (int *)0x4;
      iVar11 = *local_78 * 0x8c;
      iVar17 = iVar11;
      do {
        puVar20 = (undefined4 *)(DAT_0050cd98 + iVar17);
        puVar21 = local_20;
        for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
          *puVar21 = *puVar20;
          puVar20 = puVar20 + 1;
          puVar21 = puVar21 + 1;
        }
        uVar10 = FUN_00449350(DAT_004e7dc0,local_20);
        *puVar19 = uVar10;
        iVar17 = iVar17 + 0x20;
        puVar19 = puVar19 + 1;
        local_70 = (int *)((int)local_70 + -1);
      } while (local_70 != (int *)0x0);
      pfVar16 = local_6c + 6;
      local_60 = (float *)0x2;
      pfVar18 = local_74;
      do {
        iVar17 = FUN_004490f0(DAT_004e7dc0,(short)local_30[*(short *)(DAT_0050cd98 + 0x80 + iVar11)]
                              ,(short)local_30[*(short *)(DAT_0050cd98 + 0x82 + iVar11)],
                              (short)local_30[*(short *)(DAT_0050cd98 + 0x84 + iVar11)]);
        iVar17 = iVar17 + -3;
        pfVar12 = (float *)FUN_00449330(DAT_004e7dc0,iVar17,1);
        pfVar13 = (float *)FUN_00449330(DAT_004e7dc0,iVar17,0);
        fVar1 = *pfVar12;
        fVar2 = *pfVar13;
        iVar15 = FUN_00449330(DAT_004e7dc0,iVar17,1);
        iVar14 = FUN_00449330(DAT_004e7dc0,iVar17,0);
        fVar5 = *(float *)(iVar15 + 4) - *(float *)(iVar14 + 4);
        iVar15 = FUN_00449330(DAT_004e7dc0,iVar17,1);
        iVar14 = FUN_00449330(DAT_004e7dc0,iVar17,0);
        fVar6 = *(float *)(iVar15 + 8) - *(float *)(iVar14 + 8);
        pfVar12 = (float *)FUN_00449330(DAT_004e7dc0,iVar17,2);
        pfVar13 = (float *)FUN_00449330(DAT_004e7dc0,iVar17,0);
        fVar3 = *pfVar12;
        fVar4 = *pfVar13;
        iVar15 = FUN_00449330(DAT_004e7dc0,iVar17,2);
        iVar14 = FUN_00449330(DAT_004e7dc0,iVar17,0);
        fVar7 = *(float *)(iVar15 + 4) - *(float *)(iVar14 + 4);
        iVar15 = FUN_00449330(DAT_004e7dc0,iVar17,2);
        iVar14 = FUN_00449330(DAT_004e7dc0,iVar17,0);
        fVar9 = *(float *)(iVar15 + 8) - *(float *)(iVar14 + 8);
        fVar8 = (fVar3 - fVar4) * fVar5 - fVar7 * (fVar1 - fVar2);
        *local_6c = fVar7 * fVar6 - fVar9 * fVar5;
        local_6c[1] = fVar9 * (fVar1 - fVar2) - (fVar3 - fVar4) * fVar6;
        local_6c[2] = fVar8;
        fVar1 = SQRT(*local_6c * *local_6c + fVar8 * fVar8 + local_6c[1] * local_6c[1]);
        *local_6c = *local_6c / fVar1;
        local_6c[1] = local_6c[1] / fVar1;
        local_6c[2] = fVar8 / fVar1;
        pfVar12 = (float *)FUN_00449330(DAT_004e7dc0,iVar17,0);
        fVar1 = *pfVar12;
        fVar2 = *local_6c;
        iVar15 = FUN_00449330(DAT_004e7dc0,iVar17,0);
        *pfVar18 = *(float *)(iVar15 + 8) * local_6c[2] + fVar1 * fVar2;
        iVar17 = FUN_00449330(DAT_004e7dc0,iVar17,0);
        local_6c = local_6c + 3;
        iVar11 = iVar11 + 6;
        local_60 = (float *)((int)local_60 + -1);
        *pfVar18 = *(float *)(iVar17 + 4) - *pfVar18;
        pfVar18 = pfVar18 + 1;
      } while (local_60 != (float *)0x0);
      local_78 = local_78 + 1;
      local_5c = (float *)((int)local_5c + -1);
      local_74 = local_74 + 2;
      local_6c = pfVar16;
    } while (local_5c != (float *)0x0);
  }
  uVar10 = FUN_004490e0((int)DAT_004e7dc0);
  *(undefined4 *)((int)this + 4) = uVar10;
  uVar10 = FUN_00449140((int)DAT_004e7dc0);
  *(undefined4 *)((int)this + 8) = uVar10;
  if (0 < param_4) {
    local_74 = (float *)param_3;
    local_58 = param_4;
    local_64 = (float *)((int)this + 900);
    local_60 = (float *)((int)this + 0x5c4);
    do {
      puVar19 = local_30;
      local_5c = (float *)0x4;
      iVar11 = (int)*local_74 * 0x8c;
      iVar17 = iVar11;
      do {
        puVar20 = (undefined4 *)(DAT_0050cd98 + iVar17);
        puVar21 = local_20;
        for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
          *puVar21 = *puVar20;
          puVar20 = puVar20 + 1;
          puVar21 = puVar21 + 1;
        }
        uVar10 = FUN_004492b0(DAT_004e7dc0,local_20);
        *puVar19 = uVar10;
        iVar17 = iVar17 + 0x20;
        puVar19 = puVar19 + 1;
        local_5c = (float *)((int)local_5c + -1);
      } while (local_5c != (float *)0x0);
      pfVar16 = local_64 + 6;
      local_70 = (int *)0x2;
      pfVar18 = local_60;
      do {
        iVar17 = FUN_00449150(DAT_004e7dc0,(short)local_30[*(short *)(DAT_0050cd98 + 0x80 + iVar11)]
                              ,(short)local_30[*(short *)(DAT_0050cd98 + 0x82 + iVar11)],
                              (short)local_30[*(short *)(DAT_0050cd98 + 0x84 + iVar11)]);
        iVar17 = iVar17 + -3;
        pfVar12 = (float *)FUN_00449290(DAT_004e7dc0,iVar17,1);
        pfVar13 = (float *)FUN_00449290(DAT_004e7dc0,iVar17,0);
        fVar1 = *pfVar12;
        fVar2 = *pfVar13;
        iVar15 = FUN_00449290(DAT_004e7dc0,iVar17,1);
        iVar14 = FUN_00449290(DAT_004e7dc0,iVar17,0);
        fVar5 = *(float *)(iVar15 + 4) - *(float *)(iVar14 + 4);
        iVar15 = FUN_00449290(DAT_004e7dc0,iVar17,1);
        iVar14 = FUN_00449290(DAT_004e7dc0,iVar17,0);
        fVar6 = *(float *)(iVar15 + 8) - *(float *)(iVar14 + 8);
        pfVar12 = (float *)FUN_00449290(DAT_004e7dc0,iVar17,2);
        pfVar13 = (float *)FUN_00449290(DAT_004e7dc0,iVar17,0);
        fVar3 = *pfVar12;
        fVar4 = *pfVar13;
        iVar15 = FUN_00449290(DAT_004e7dc0,iVar17,2);
        iVar14 = FUN_00449290(DAT_004e7dc0,iVar17,0);
        fVar7 = *(float *)(iVar15 + 4) - *(float *)(iVar14 + 4);
        iVar15 = FUN_00449290(DAT_004e7dc0,iVar17,2);
        iVar14 = FUN_00449290(DAT_004e7dc0,iVar17,0);
        fVar9 = *(float *)(iVar15 + 8) - *(float *)(iVar14 + 8);
        fVar8 = (fVar3 - fVar4) * fVar5 - fVar7 * (fVar1 - fVar2);
        *local_64 = fVar7 * fVar6 - fVar9 * fVar5;
        local_64[1] = fVar9 * (fVar1 - fVar2) - (fVar3 - fVar4) * fVar6;
        local_64[2] = fVar8;
        fVar1 = SQRT(*local_64 * *local_64 + fVar8 * fVar8 + local_64[1] * local_64[1]);
        *local_64 = *local_64 / fVar1;
        local_64[1] = local_64[1] / fVar1;
        local_64[2] = fVar8 / fVar1;
        pfVar12 = (float *)FUN_00449290(DAT_004e7dc0,iVar17,0);
        fVar1 = *pfVar12;
        fVar2 = *local_64;
        iVar15 = FUN_00449290(DAT_004e7dc0,iVar17,0);
        *pfVar18 = *(float *)(iVar15 + 8) * local_64[2] + fVar1 * fVar2;
        iVar17 = FUN_00449290(DAT_004e7dc0,iVar17,0);
        local_64 = local_64 + 3;
        iVar11 = iVar11 + 6;
        local_70 = (int *)((int)local_70 + -1);
        *pfVar18 = *(float *)(iVar17 + 4) - *pfVar18;
        pfVar18 = pfVar18 + 1;
      } while (local_70 != (int *)0x0);
      local_74 = local_74 + 1;
      local_58 = local_58 + -1;
      local_64 = pfVar16;
      local_60 = local_60 + 2;
    } while (local_58 != 0);
  }
  uVar10 = FUN_00449140((int)DAT_004e7dc0);
  *(undefined4 *)((int)this + 0xc) = uVar10;
  uVar10 = FUN_004491b0((int)DAT_004e7dc0);
  *(undefined4 *)((int)this + 0x10) = uVar10;
  if (0 < param_8) {
    local_70 = param_7;
    local_6c = (float *)param_8;
    local_60 = (float *)((int)this + 0x68c);
    local_5c = (float *)((int)this + 0x7a4);
    do {
      puVar19 = local_30;
      local_58 = 4;
      local_78 = (int *)(*local_70 * 0x8c);
      iVar17 = (int)local_78;
      do {
        puVar20 = (undefined4 *)(DAT_0050cd98 + iVar17);
        puVar21 = local_20;
        for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar21 = *puVar20;
          puVar20 = puVar20 + 1;
          puVar21 = puVar21 + 1;
        }
        uVar10 = FUN_004493e0(DAT_004e7dc0,local_20);
        *puVar19 = uVar10;
        iVar17 = iVar17 + 0x20;
        puVar19 = puVar19 + 1;
        local_58 = local_58 + -1;
      } while (local_58 != 0);
      pfVar16 = local_60 + 6;
      local_58 = 2;
      pfVar18 = local_5c;
      do {
        iVar17 = FUN_004491c0(DAT_004e7dc0,
                              (short)local_30[*(short *)(DAT_0050cd98 + 0x80 + (int)local_78)],
                              (short)local_30[*(short *)(DAT_0050cd98 + 0x82 + (int)local_78)],
                              (short)local_30[*(short *)(DAT_0050cd98 + 0x84 + (int)local_78)]);
        iVar17 = iVar17 + -3;
        pfVar12 = (float *)FUN_004493c0(DAT_004e7dc0,iVar17,1);
        pfVar13 = (float *)FUN_004493c0(DAT_004e7dc0,iVar17,0);
        fVar1 = *pfVar12;
        fVar2 = *pfVar13;
        iVar11 = FUN_004493c0(DAT_004e7dc0,iVar17,1);
        iVar15 = FUN_004493c0(DAT_004e7dc0,iVar17,0);
        fVar5 = *(float *)(iVar11 + 4) - *(float *)(iVar15 + 4);
        iVar11 = FUN_004493c0(DAT_004e7dc0,iVar17,1);
        iVar15 = FUN_004493c0(DAT_004e7dc0,iVar17,0);
        fVar6 = *(float *)(iVar11 + 8) - *(float *)(iVar15 + 8);
        pfVar12 = (float *)FUN_004493c0(DAT_004e7dc0,iVar17,2);
        pfVar13 = (float *)FUN_004493c0(DAT_004e7dc0,iVar17,0);
        fVar3 = *pfVar12;
        fVar4 = *pfVar13;
        iVar11 = FUN_004493c0(DAT_004e7dc0,iVar17,2);
        iVar15 = FUN_004493c0(DAT_004e7dc0,iVar17,0);
        fVar7 = *(float *)(iVar11 + 4) - *(float *)(iVar15 + 4);
        iVar11 = FUN_004493c0(DAT_004e7dc0,iVar17,2);
        iVar15 = FUN_004493c0(DAT_004e7dc0,iVar17,0);
        fVar8 = *(float *)(iVar11 + 8) - *(float *)(iVar15 + 8);
        fVar9 = (fVar3 - fVar4) * fVar5 - fVar7 * (fVar1 - fVar2);
        pfVar12 = local_60 + -2;
        *pfVar12 = fVar7 * fVar6 - fVar8 * fVar5;
        local_60[-1] = fVar8 * (fVar1 - fVar2) - (fVar3 - fVar4) * fVar6;
        *local_60 = fVar9;
        fVar1 = SQRT(*pfVar12 * *pfVar12 + fVar9 * fVar9 + local_60[-1] * local_60[-1]);
        *pfVar12 = *pfVar12 / fVar1;
        local_60[-1] = local_60[-1] / fVar1;
        *local_60 = fVar9 / fVar1;
        iVar11 = FUN_004493c0(DAT_004e7dc0,iVar17,0);
        fVar1 = *(float *)(iVar11 + 8);
        fVar2 = *local_60;
        pfVar13 = (float *)FUN_004493c0(DAT_004e7dc0,iVar17,0);
        *pfVar18 = *pfVar13 * *pfVar12 + fVar1 * fVar2;
        iVar17 = FUN_004493c0(DAT_004e7dc0,iVar17,0);
        local_60 = local_60 + 3;
        local_78 = (int *)((int)local_78 + 6);
        local_58 = local_58 + -1;
        *pfVar18 = *(float *)(iVar17 + 4) - *pfVar18;
        pfVar18 = pfVar18 + 1;
      } while (local_58 != 0);
      local_70 = local_70 + 1;
      local_6c = (float *)((int)local_6c + -1);
      local_60 = pfVar16;
      local_5c = local_5c + 2;
    } while (local_6c != (float *)0x0);
  }
  uVar10 = FUN_004491b0((int)DAT_004e7dc0);
  *(undefined4 *)((int)this + 0x14) = uVar10;
  uVar10 = FUN_00449210((int)DAT_004e7dc0);
  *(undefined4 *)((int)this + 0x18) = uVar10;
  if (0 < param_6) {
    local_78 = param_5;
    local_6c = (float *)param_6;
    local_60 = (float *)((int)this + 0x80c);
    local_5c = (float *)((int)this + 0x924);
    do {
      puVar19 = local_30;
      local_58 = 4;
      local_74 = (float *)(*local_78 * 0x8c);
      iVar17 = (int)local_74;
      do {
        puVar20 = (undefined4 *)(DAT_0050cd98 + iVar17);
        puVar21 = local_20;
        for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar21 = *puVar20;
          puVar20 = puVar20 + 1;
          puVar21 = puVar21 + 1;
        }
        uVar10 = FUN_00449480(DAT_004e7dc0,local_20);
        *puVar19 = uVar10;
        iVar17 = iVar17 + 0x20;
        puVar19 = puVar19 + 1;
        local_58 = local_58 + -1;
      } while (local_58 != 0);
      pfVar16 = local_60 + 6;
      local_58 = 2;
      pfVar18 = local_5c;
      do {
        iVar17 = FUN_00449220(DAT_004e7dc0,
                              (short)local_30[*(short *)(DAT_0050cd98 + 0x80 + (int)local_74)],
                              (short)local_30[*(short *)(DAT_0050cd98 + 0x82 + (int)local_74)],
                              (short)local_30[*(short *)(DAT_0050cd98 + 0x84 + (int)local_74)]);
        iVar17 = iVar17 + -3;
        pfVar12 = (float *)FUN_00449450(DAT_004e7dc0,iVar17,1);
        pfVar13 = (float *)FUN_00449450(DAT_004e7dc0,iVar17,0);
        fVar1 = *pfVar12;
        fVar2 = *pfVar13;
        iVar11 = FUN_00449450(DAT_004e7dc0,iVar17,1);
        iVar15 = FUN_00449450(DAT_004e7dc0,iVar17,0);
        fVar5 = *(float *)(iVar11 + 4) - *(float *)(iVar15 + 4);
        iVar11 = FUN_00449450(DAT_004e7dc0,iVar17,1);
        iVar15 = FUN_00449450(DAT_004e7dc0,iVar17,0);
        fVar6 = *(float *)(iVar11 + 8) - *(float *)(iVar15 + 8);
        pfVar12 = (float *)FUN_00449450(DAT_004e7dc0,iVar17,2);
        pfVar13 = (float *)FUN_00449450(DAT_004e7dc0,iVar17,0);
        fVar3 = *pfVar12;
        fVar4 = *pfVar13;
        iVar11 = FUN_00449450(DAT_004e7dc0,iVar17,2);
        iVar15 = FUN_00449450(DAT_004e7dc0,iVar17,0);
        fVar7 = *(float *)(iVar11 + 4) - *(float *)(iVar15 + 4);
        iVar11 = FUN_00449450(DAT_004e7dc0,iVar17,2);
        iVar15 = FUN_00449450(DAT_004e7dc0,iVar17,0);
        fVar8 = *(float *)(iVar11 + 8) - *(float *)(iVar15 + 8);
        fVar9 = (fVar3 - fVar4) * fVar5 - fVar7 * (fVar1 - fVar2);
        pfVar12 = local_60 + -2;
        *pfVar12 = fVar7 * fVar6 - fVar8 * fVar5;
        local_60[-1] = fVar8 * (fVar1 - fVar2) - (fVar3 - fVar4) * fVar6;
        *local_60 = fVar9;
        fVar1 = SQRT(*pfVar12 * *pfVar12 + fVar9 * fVar9 + local_60[-1] * local_60[-1]);
        *pfVar12 = *pfVar12 / fVar1;
        local_60[-1] = local_60[-1] / fVar1;
        *local_60 = fVar9 / fVar1;
        pfVar13 = (float *)FUN_00449450(DAT_004e7dc0,iVar17,0);
        fVar1 = *pfVar13;
        fVar2 = *pfVar12;
        iVar11 = FUN_00449450(DAT_004e7dc0,iVar17,0);
        *pfVar18 = *(float *)(iVar11 + 8) * *local_60 + fVar1 * fVar2;
        iVar17 = FUN_00449450(DAT_004e7dc0,iVar17,0);
        local_60 = local_60 + 3;
        local_74 = (float *)((int)local_74 + 6);
        local_58 = local_58 + -1;
        *pfVar18 = *(float *)(iVar17 + 4) - *pfVar18;
        pfVar18 = pfVar18 + 1;
      } while (local_58 != 0);
      local_78 = local_78 + 1;
      local_6c = (float *)((int)local_6c + -1);
      local_60 = pfVar16;
      local_5c = local_5c + 2;
    } while (local_6c != (float *)0x0);
  }
  uVar10 = FUN_00449210((int)DAT_004e7dc0);
  *(undefined4 *)((int)this + 0x1c) = uVar10;
  return;
}


