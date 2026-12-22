
/* ==== FUN_00418800 @ 00418800 ==== 
 * signature: undefined __cdecl FUN_00418800(int param_1)
 * body: 00418800-004191d4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00418800(int param_1)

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
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  float10 fVar22;
  longlong lVar23;
  float *local_d4;
  int local_d0;
  undefined4 local_cc [9];
  float *local_a8;
  int local_a4 [4];
  int *local_94;
  int local_90;
  float *local_8c;
  int local_88;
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
  int local_4c;
  float local_48;
  float *local_44;
  float local_40 [5];
  float local_2c;
  float local_1c;
  
  if ((DAT_004aa5e4 & 1) == 0) {
    DAT_004aa5e4 = DAT_004aa5e4 | 1;
    FUN_004716d0(0x4191e0);
  }
  iVar19 = 0;
  local_d0 = 0;
  if ((DAT_004aa5e4 & 2) == 0) {
    DAT_004aa5e4 = DAT_004aa5e4 | 2;
    fVar22 = FUN_00445e10(0x4e60c0);
    _DAT_004aa5e0 = (float)fVar22;
  }
  fVar22 = FUN_00445e10(0x4e60c0);
  _DAT_004aa5e0 = (float)((fVar22 - (float10)_DAT_004aa5e0 * (float10)-9.0) * (float10)0.1);
  if ((param_1 == DAT_004dd320) || (iVar13 = FUN_0040a690(param_1), iVar13 != -1)) {
    if (param_1 == DAT_004dd320) {
      iVar13 = 3;
    }
    else {
      iVar13 = FUN_0040a690(param_1);
    }
    iVar17 = param_1 * 0xb0;
    local_94 = *(int **)(DAT_004e6030 + 8 + iVar17);
    if (*(int *)(&DAT_004aa5f0 + iVar13 * 4) == 0) {
      *(undefined4 *)(&DAT_004aa5f0 + iVar13 * 4) = 1;
      local_90 = (int)local_94 * 0xa9 + 0x10;
      pfVar18 = (float *)(&DAT_004aa520 + iVar13 * 0x30);
      do {
        iVar14 = FUN_00443db0((void *)(DAT_004e6030 + iVar17),iVar19);
        iVar20 = DAT_0050ce28;
        iVar14 = DAT_0050ce28 + iVar14 * 0xa9;
        *pfVar18 = *(float *)(iVar14 + 0x50);
        pfVar18[1] = *(float *)(iVar14 + 0x54);
        pfVar18[2] = *(float *)(iVar14 + 0x58);
        pfVar15 = (float *)FUN_0045459e(local_cc,pfVar18,(void *)(iVar20 + local_90));
        *pfVar18 = *pfVar15;
        pfVar18[1] = pfVar15[1];
        pfVar18[2] = pfVar15[2];
        iVar14 = *(int *)(DAT_004e6030 + 8 + iVar17);
        iVar19 = iVar19 + 1;
        iVar20 = DAT_0050ce28 + iVar14 + 0x50 + iVar14 * 0xa8;
        *pfVar18 = *(float *)(DAT_0050ce28 + iVar14 + 0x50 + iVar14 * 0xa8) + *pfVar18;
        pfVar18[1] = *(float *)(iVar20 + 4) + pfVar18[1];
        pfVar18[2] = *(float *)(iVar20 + 8) + pfVar18[2];
        pfVar18 = pfVar18 + 3;
      } while (iVar19 < 4);
    }
    local_88 = 0;
    local_90 = (int)local_94 * 0xa9;
    local_94 = local_a4;
    pfVar18 = &local_7c;
    local_d4 = (float *)(&DAT_004aa520 + iVar13 * 0x30);
    do {
      iVar19 = local_88;
      local_a8 = pfVar18;
      local_8c = (float *)FUN_00443db0((void *)(DAT_004e6030 + iVar17),local_88);
      iVar19 = FUN_00443db0((void *)(DAT_004e6030 + iVar17),iVar19);
      pfVar15 = pfVar18 + -1;
      iVar19 = DAT_0050ce28 + iVar19 * 0xa9;
      *pfVar15 = *(float *)(iVar19 + 0x50);
      *pfVar18 = *(float *)(iVar19 + 0x54);
      pfVar18[1] = *(float *)(iVar19 + 0x58);
      pfVar16 = (float *)FUN_0045459e(local_cc,pfVar15,(void *)(DAT_0050ce28 + 0x10 + local_90));
      *pfVar15 = *pfVar16;
      *pfVar18 = pfVar16[1];
      pfVar18[1] = pfVar16[2];
      iVar13 = *(int *)(DAT_004e6030 + 8 + iVar17);
      iVar19 = DAT_0050ce28 + iVar13 + 0x50 + iVar13 * 0xa8;
      *pfVar15 = *(float *)(DAT_0050ce28 + iVar13 + 0x50 + iVar13 * 0xa8) + *pfVar15;
      *pfVar18 = *(float *)(iVar19 + 4) + *pfVar18;
      fVar4 = local_d4[1];
      pfVar18[1] = *(float *)(iVar19 + 8) + pfVar18[1];
      *pfVar18 = fVar4;
      local_84 = FUN_0044a3d0(&DAT_004e7478,*(int *)(DAT_004e6030 + 0x18 + iVar17),*pfVar15,*pfVar18
                              ,pfVar18[1]);
      iVar19 = DAT_004e6030;
      lVar23 = __ftol();
      iVar13 = ((uint)lVar23 & DAT_0049d8b4) * 4;
      fVar4 = *(float *)(DAT_0050cec0 + iVar13);
      fVar1 = *(float *)(iVar19 + 0x84 + iVar17);
      fVar2 = *(float *)(DAT_0050ce78 + iVar13);
      fVar3 = *(float *)(iVar19 + 0x7c + iVar17);
      iVar20 = local_84 * 0x984;
      *pfVar15 = *pfVar15 -
                 (*(float *)(DAT_0050cec0 + iVar13) * *(float *)(iVar19 + 0x7c + iVar17) -
                 *(float *)(DAT_0050ce78 + iVar13) * *(float *)(iVar19 + 0x84 + iVar17)) *
                 _DAT_004aa5e0 * -10.0;
      fVar4 = pfVar18[1] - (fVar2 * fVar3 + fVar4 * fVar1) * _DAT_004aa5e0 * -10.0;
      pfVar18[1] = fVar4;
      fVar22 = FUN_00447180(DAT_004e7d30 + iVar20,*pfVar15,fVar4);
      local_48 = (float)fVar22;
      iVar19 = FUN_0044a3d0(&DAT_004e7478,*(int *)(DAT_004e6030 + 0x18 + iVar17),*pfVar15,*pfVar18,
                            pfVar18[1]);
      fVar4 = pfVar18[1];
      local_4c = iVar19;
      *local_94 = iVar19;
      local_50 = iVar19 * 0x984;
      fVar22 = FUN_00447180(iVar19 * 0x984 + DAT_004e7d30,*pfVar15,fVar4);
      local_44 = (float *)(DAT_004e7d30 + 0x9c + iVar20);
      pfVar16 = local_44;
      pfVar21 = local_40;
      for (iVar19 = 0x10; fVar2 = local_1c, fVar1 = local_2c, fVar4 = local_40[1], iVar19 != 0;
          iVar19 = iVar19 + -1) {
        *pfVar21 = *pfVar16;
        pfVar16 = pfVar16 + 1;
        pfVar21 = pfVar21 + 1;
      }
      pfVar16 = (float *)(DAT_004e7d30 + 0x9c + local_50);
      pfVar21 = local_40;
      for (iVar19 = 0x10; iVar19 != 0; iVar19 = iVar19 + -1) {
        *pfVar21 = *pfVar16;
        pfVar16 = pfVar16 + 1;
        pfVar21 = pfVar21 + 1;
      }
      iVar19 = (int)local_8c * 0xa9;
      local_8c = (float *)(DAT_0050ce28 + 0x60 + iVar19);
      if ((*(float *)(DAT_0050ce28 + 0x60 + iVar19) != 0.0) ||
         (fVar2 * local_1c + fVar1 * local_2c + fVar4 * local_40[1] <= 0.998)) {
        if (*local_8c == 0.0) {
          fVar4 = *(float *)(DAT_004e6030 + 0x84 + iVar17);
          pfVar16 = local_44;
          pfVar21 = local_40;
          for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
            *pfVar21 = *pfVar16;
            pfVar16 = pfVar16 + 1;
            pfVar21 = pfVar21 + 1;
          }
          *local_8c = (1.0 - local_2c) * ABS(fVar4);
          goto LAB_00418dd7;
        }
        *local_8c = *local_8c - _DAT_004aa5e0 * 98.100006;
        *local_a8 = _DAT_004aa5e0 * *(float *)(DAT_0050ce28 + 0x60 + iVar19) + *local_a8;
        if (*(float *)(DAT_0050ce28 + 0x60 + iVar19) == 0.0) {
          *(undefined4 *)(DAT_0050ce28 + 0x60 + iVar19) = 0xbdcccccd;
        }
        if (fVar22 - (float10)-3.7 <= (float10)*local_a8) {
          DAT_004a9884 = 0;
        }
        else {
          *local_a8 = (float)(fVar22 - (float10)-3.7);
          *(undefined4 *)(DAT_0050ce28 + 0x60 + iVar19) = 0;
          DAT_004a9884 = 0;
        }
      }
      else {
        if (local_84 != local_4c) {
          pfVar16 = (float *)(DAT_0050ce28 + 100 + iVar19);
          *pfVar16 = (float)((fVar22 - (float10)local_48) + (float10)*pfVar16);
        }
        local_d0 = local_d0 + 1;
        *(float *)(DAT_0050ce28 + 100 + iVar19) =
             *(float *)(DAT_0050ce28 + 100 + iVar19) -
             _DAT_004aa5e0 * _DAT_0048c888 * *(float *)(DAT_0050ce28 + 100 + iVar19);
LAB_00418dd7:
        *local_a8 = (float)((fVar22 - (float10)-3.7) -
                           (float10)*(float *)(DAT_0050ce28 + 100 + iVar19));
      }
      iVar19 = DAT_0050ce28;
      *local_d4 = *pfVar15;
      local_d4[1] = *pfVar18;
      local_d4[2] = pfVar18[1];
      local_88 = local_88 + 1;
      local_94 = local_94 + 1;
      pfVar18 = local_a8 + 3;
      local_d4 = local_d4 + 3;
    } while (local_88 < 4);
    *(float *)(iVar19 + *(int *)(DAT_004e6030 + 8 + iVar17) * 0xa9 + 0x54) =
         local_7c + local_70 + local_64 + local_58;
    iVar19 = *(int *)(DAT_004e6030 + 8 + iVar17);
    *(float *)(DAT_0050ce28 + iVar19 + 0x54 + iVar19 * 0xa8) =
         *(float *)(DAT_0050ce28 + iVar19 + 0x54 + iVar19 * 0xa8) * 0.25;
    iVar19 = *(int *)(DAT_004e6030 + 8 + iVar17);
    *(float *)(DAT_0050ce28 + iVar19 + 0x54 + iVar19 * 0xa8) =
         *(float *)(DAT_0050ce28 + iVar19 + 0x54 + iVar19 * 0xa8) - 3.7;
    fVar4 = (local_74 - local_5c) + (local_80 - local_68);
    fVar1 = (local_70 - local_58) + (local_7c - local_64);
    fVar6 = (local_6c - local_54) + (local_78 - local_60);
    fVar2 = SQRT(fVar6 * fVar6 + fVar1 * fVar1 + fVar4 * fVar4);
    fVar7 = (local_5c - local_68) + (local_74 - local_80);
    fVar8 = (local_58 - local_64) + (local_70 - local_7c);
    fVar9 = (local_54 - local_60) + (local_6c - local_78);
    fVar5 = fVar1 * fVar9 - fVar6 * fVar8;
    fVar3 = fVar6 * fVar7 - fVar4 * fVar9;
    fVar10 = fVar4 * fVar8 - fVar1 * fVar7;
    fVar11 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7);
    fVar12 = SQRT(fVar10 * fVar10 + fVar3 * fVar3 + fVar5 * fVar5);
    *(float *)(DAT_0050ce28 + 0x10 + local_90) = fVar7 / fVar11;
    *(float *)(DAT_0050ce28 + 0x14 + local_90) = fVar8 / fVar11;
    *(float *)(DAT_0050ce28 + 0x18 + local_90) = fVar9 / fVar11;
    *(float *)(DAT_0050ce28 + 0x20 + local_90) = fVar5 / fVar12;
    *(float *)(DAT_0050ce28 + 0x24 + local_90) = fVar3 / fVar12;
    *(float *)(DAT_0050ce28 + 0x28 + local_90) = fVar10 / fVar12;
    *(float *)(DAT_0050ce28 + 0x30 + local_90) = fVar4 / fVar2;
    *(float *)(DAT_0050ce28 + 0x34 + local_90) = fVar1 / fVar2;
    *(float *)(DAT_0050ce28 + 0x38 + local_90) = fVar6 / fVar2;
    if ((local_d0 == 0) && (param_1 == DAT_004dd320)) {
      DAT_004a9880 = 4000.0 - DAT_004dd17c * -100.0;
    }
  }
  return;
}


