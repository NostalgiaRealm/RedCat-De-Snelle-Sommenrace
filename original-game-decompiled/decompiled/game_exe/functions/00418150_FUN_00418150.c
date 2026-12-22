
/* ==== FUN_00418150 @ 00418150 ==== 
 * signature: undefined __cdecl FUN_00418150(int param_1)
 * body: 00418150-00418b22
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00418150(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  float10 fVar23;
  longlong lVar24;
  float *local_e0;
  int local_d0;
  int *local_bc;
  int local_a8 [4];
  int local_98;
  float *local_94;
  undefined4 local_90 [3];
  int local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int local_50;
  float local_4c;
  float *local_48;
  int local_44;
  float local_40 [5];
  float local_2c;
  float local_1c;
  
  if ((DAT_004a2de0 & 1) == 0) {
    DAT_004a2de0 = DAT_004a2de0 | 1;
    FUN_0046cec0(0x418b30);
  }
  iVar20 = 0;
  local_d0 = 0;
  if ((DAT_004a2de0 & 2) == 0) {
    DAT_004a2de0 = DAT_004a2de0 | 2;
    fVar23 = FUN_00442180(0x4de758);
    _DAT_004a2ea8 = (float)fVar23;
  }
  fVar23 = FUN_00442180(0x4de758);
  _DAT_004a2ea8 = (float)((fVar23 - (float10)_DAT_004a2ea8 * (float10)-9.0) * (float10)0.1);
  if ((param_1 == DAT_004d5be8) || (iVar14 = FUN_0040a5c0(param_1), iVar14 != -1)) {
    if (param_1 == DAT_004d5be8) {
      iVar14 = 3;
    }
    else {
      iVar14 = FUN_0040a5c0(param_1);
    }
    iVar18 = param_1 * 0xb0;
    iVar4 = *(int *)(DAT_004de6c8 + 8 + iVar18);
    if (*(int *)(&DAT_004a2eb8 + iVar14 * 4) == 0) {
      *(undefined4 *)(&DAT_004a2eb8 + iVar14 * 4) = 1;
      pfVar19 = (float *)(&DAT_004a2de8 + iVar14 * 0x30);
      do {
        iVar15 = FUN_00440210((void *)(DAT_004de6c8 + iVar18),iVar20);
        iVar21 = DAT_005054c0;
        iVar15 = DAT_005054c0 + iVar15 * 0xa9;
        *pfVar19 = *(float *)(iVar15 + 0x50);
        pfVar19[1] = *(float *)(iVar15 + 0x54);
        pfVar19[2] = *(float *)(iVar15 + 0x58);
        pfVar16 = (float *)FUN_0044fdee(local_90,pfVar19,(void *)(iVar21 + iVar4 * 0xa9 + 0x10));
        *pfVar19 = *pfVar16;
        pfVar19[1] = pfVar16[1];
        pfVar19[2] = pfVar16[2];
        iVar15 = *(int *)(DAT_004de6c8 + 8 + iVar18);
        iVar20 = iVar20 + 1;
        iVar21 = DAT_005054c0 + iVar15 + 0x50 + iVar15 * 0xa8;
        *pfVar19 = *(float *)(DAT_005054c0 + iVar15 + 0x50 + iVar15 * 0xa8) + *pfVar19;
        pfVar19[1] = *(float *)(iVar21 + 4) + pfVar19[1];
        pfVar19[2] = *(float *)(iVar21 + 8) + pfVar19[2];
        pfVar19 = pfVar19 + 3;
      } while (iVar20 < 4);
    }
    local_98 = 0;
    iVar4 = iVar4 * 0xa9;
    local_bc = local_a8;
    pfVar19 = &local_7c;
    local_e0 = (float *)(&DAT_004a2de8 + iVar14 * 0x30);
    do {
      iVar20 = local_98;
      local_94 = (float *)FUN_00440210((void *)(DAT_004de6c8 + iVar18),local_98);
      iVar20 = FUN_00440210((void *)(DAT_004de6c8 + iVar18),iVar20);
      pfVar16 = pfVar19 + -1;
      iVar20 = DAT_005054c0 + iVar20 * 0xa9;
      *pfVar16 = *(float *)(iVar20 + 0x50);
      *pfVar19 = *(float *)(iVar20 + 0x54);
      pfVar19[1] = *(float *)(iVar20 + 0x58);
      pfVar17 = (float *)FUN_0044fdee(local_90,pfVar16,(void *)(DAT_005054c0 + 0x10 + iVar4));
      *pfVar16 = *pfVar17;
      *pfVar19 = pfVar17[1];
      pfVar19[1] = pfVar17[2];
      iVar14 = *(int *)(DAT_004de6c8 + 8 + iVar18);
      iVar20 = DAT_005054c0 + iVar14 + 0x50 + iVar14 * 0xa8;
      *pfVar16 = *(float *)(DAT_005054c0 + iVar14 + 0x50 + iVar14 * 0xa8) + *pfVar16;
      *pfVar19 = *(float *)(iVar20 + 4) + *pfVar19;
      fVar5 = local_e0[1];
      pfVar19[1] = *(float *)(iVar20 + 8) + pfVar19[1];
      *pfVar19 = fVar5;
      local_84 = FUN_00445da0(&DAT_004dfb10,*(int *)(DAT_004de6c8 + 0x18 + iVar18),*pfVar16,*pfVar19
                              ,pfVar19[1]);
      iVar20 = DAT_004de6c8;
      lVar24 = __ftol();
      iVar14 = ((uint)lVar24 & DAT_00496294) * 4;
      fVar5 = *(float *)(DAT_00505558 + iVar14);
      fVar1 = *(float *)(iVar20 + 0x84 + iVar18);
      fVar2 = *(float *)(DAT_00505510 + iVar14);
      fVar3 = *(float *)(iVar20 + 0x7c + iVar18);
      iVar21 = local_84 * 0x184;
      *pfVar16 = *pfVar16 -
                 (*(float *)(DAT_00505558 + iVar14) * *(float *)(iVar20 + 0x7c + iVar18) -
                 *(float *)(DAT_00505510 + iVar14) * *(float *)(iVar20 + 0x84 + iVar18)) *
                 _DAT_004a2ea8 * -10.0;
      fVar5 = pfVar19[1] - (fVar2 * fVar3 + fVar5 * fVar1) * _DAT_004a2ea8 * -10.0;
      pfVar19[1] = fVar5;
      fVar23 = FUN_004434b0(DAT_004e03c8 + iVar21,*pfVar16,fVar5);
      local_4c = (float)fVar23;
      iVar20 = FUN_00445da0(&DAT_004dfb10,*(int *)(DAT_004de6c8 + 0x18 + iVar18),*pfVar16,*pfVar19,
                            pfVar19[1]);
      fVar5 = pfVar19[1];
      *local_bc = iVar20;
      local_50 = iVar20;
      local_44 = iVar20 * 0x184;
      fVar23 = FUN_004434b0(iVar20 * 0x184 + DAT_004e03c8,*pfVar16,fVar5);
      local_48 = (float *)(DAT_004e03c8 + 0x9c + iVar21);
      pfVar17 = local_48;
      pfVar22 = local_40;
      for (iVar20 = 0x10; fVar2 = local_1c, fVar1 = local_2c, fVar5 = local_40[1], iVar20 != 0;
          iVar20 = iVar20 + -1) {
        *pfVar22 = *pfVar17;
        pfVar17 = pfVar17 + 1;
        pfVar22 = pfVar22 + 1;
      }
      pfVar17 = (float *)(DAT_004e03c8 + 0x9c + local_44);
      pfVar22 = local_40;
      for (iVar20 = 0x10; iVar20 != 0; iVar20 = iVar20 + -1) {
        *pfVar22 = *pfVar17;
        pfVar17 = pfVar17 + 1;
        pfVar22 = pfVar22 + 1;
      }
      iVar20 = (int)local_94 * 0xa9;
      local_94 = (float *)(DAT_005054c0 + 0x60 + iVar20);
      if ((*(float *)(DAT_005054c0 + 0x60 + iVar20) != 0.0) ||
         (fVar2 * local_1c + fVar1 * local_2c + fVar5 * local_40[1] <= 0.998)) {
        if (*local_94 == 0.0) {
          fVar5 = *(float *)(DAT_004de6c8 + 0x84 + iVar18);
          pfVar17 = local_48;
          pfVar22 = local_40;
          for (iVar14 = 0x10; iVar14 != 0; iVar14 = iVar14 + -1) {
            *pfVar22 = *pfVar17;
            pfVar17 = pfVar17 + 1;
            pfVar22 = pfVar22 + 1;
          }
          *local_94 = (1.0 - local_2c) * ABS(fVar5);
          goto LAB_00418722;
        }
        *local_94 = *local_94 - _DAT_004a2ea8 * 98.100006;
        *pfVar19 = _DAT_004a2ea8 * *(float *)(DAT_005054c0 + 0x60 + iVar20) + *pfVar19;
        if (*(float *)(DAT_005054c0 + 0x60 + iVar20) == 0.0) {
          *(undefined4 *)(DAT_005054c0 + 0x60 + iVar20) = 0xbdcccccd;
        }
        if (fVar23 - (float10)-3.7 <= (float10)*pfVar19) {
          DAT_004a2144 = 0;
        }
        else {
          *pfVar19 = (float)(fVar23 - (float10)-3.7);
          *(undefined4 *)(DAT_005054c0 + 0x60 + iVar20) = 0;
          DAT_004a2144 = 0;
        }
      }
      else {
        if (local_84 != local_50) {
          pfVar17 = (float *)(DAT_005054c0 + 100 + iVar20);
          *pfVar17 = (float)((fVar23 - (float10)local_4c) + (float10)*pfVar17);
        }
        local_d0 = local_d0 + 1;
        *(float *)(DAT_005054c0 + 100 + iVar20) =
             *(float *)(DAT_005054c0 + 100 + iVar20) -
             _DAT_004a2ea8 * _DAT_004857b8 * *(float *)(DAT_005054c0 + 100 + iVar20);
LAB_00418722:
        *pfVar19 = (float)((fVar23 - (float10)-3.7) -
                          (float10)*(float *)(DAT_005054c0 + 100 + iVar20));
      }
      iVar20 = DAT_005054c0;
      *local_e0 = *pfVar16;
      local_e0[1] = *pfVar19;
      local_e0[2] = pfVar19[1];
      local_98 = local_98 + 1;
      local_bc = local_bc + 1;
      pfVar19 = pfVar19 + 3;
      local_e0 = local_e0 + 3;
    } while (local_98 < 4);
    *(float *)(iVar20 + *(int *)(DAT_004de6c8 + 8 + iVar18) * 0xa9 + 0x54) =
         local_7c + local_70 + local_64 + local_58;
    iVar20 = *(int *)(DAT_004de6c8 + 8 + iVar18);
    *(float *)(DAT_005054c0 + iVar20 + 0x54 + iVar20 * 0xa8) =
         *(float *)(DAT_005054c0 + iVar20 + 0x54 + iVar20 * 0xa8) * 0.25;
    iVar20 = *(int *)(DAT_004de6c8 + 8 + iVar18);
    *(float *)(DAT_005054c0 + iVar20 + 0x54 + iVar20 * 0xa8) =
         *(float *)(DAT_005054c0 + iVar20 + 0x54 + iVar20 * 0xa8) - 3.7;
    fVar5 = (local_74 - local_5c) + (local_80 - local_68);
    fVar1 = (local_70 - local_58) + (local_7c - local_64);
    fVar10 = (local_6c - local_54) + (local_78 - local_60);
    fVar2 = SQRT(fVar10 * fVar10 + fVar1 * fVar1 + fVar5 * fVar5);
    fVar6 = (local_5c - local_68) + (local_74 - local_80);
    fVar9 = (local_58 - local_64) + (local_70 - local_7c);
    fVar8 = (local_54 - local_60) + (local_6c - local_78);
    fVar7 = fVar8 * fVar1 - fVar9 * fVar10;
    fVar3 = fVar6 * fVar10 - fVar8 * fVar5;
    fVar11 = fVar9 * fVar5 - fVar6 * fVar1;
    fVar12 = SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar6 * fVar6);
    fVar13 = SQRT(fVar11 * fVar11 + fVar3 * fVar3 + fVar7 * fVar7);
    *(float *)(DAT_005054c0 + 0x10 + iVar4) = fVar6 / fVar12;
    *(float *)(DAT_005054c0 + 0x14 + iVar4) = fVar9 / fVar12;
    *(float *)(DAT_005054c0 + 0x18 + iVar4) = fVar8 / fVar12;
    *(float *)(DAT_005054c0 + 0x20 + iVar4) = fVar7 / fVar13;
    *(float *)(DAT_005054c0 + 0x24 + iVar4) = fVar3 / fVar13;
    *(float *)(DAT_005054c0 + 0x28 + iVar4) = fVar11 / fVar13;
    *(float *)(DAT_005054c0 + 0x30 + iVar4) = fVar5 / fVar2;
    *(float *)(DAT_005054c0 + 0x34 + iVar4) = fVar1 / fVar2;
    *(float *)(DAT_005054c0 + 0x38 + iVar4) = fVar10 / fVar2;
    if ((local_d0 == 0) && (param_1 == DAT_004d5be8)) {
      DAT_004a2140 = 4000.0 - DAT_004d5a44 * -100.0;
    }
  }
  return;
}


