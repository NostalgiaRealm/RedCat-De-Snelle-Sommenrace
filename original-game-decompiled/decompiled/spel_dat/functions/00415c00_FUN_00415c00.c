
/* ==== FUN_00415c00 @ 00415c00 ==== 
 * signature: undefined4 __cdecl FUN_00415c00(int param_1)
 * body: 00415c00-004165a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00415c00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float fVar11;
  float *pfVar12;
  undefined4 *puVar13;
  int iVar14;
  float unaff_EDI;
  int iVar15;
  float10 fVar16;
  longlong lVar17;
  float *local_98;
  float *local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  int local_5c;
  int local_58;
  float local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int *local_8;
  float local_4;
  
  if ((DAT_004cd044 & 1) == 0) {
    DAT_004cd044 = DAT_004cd044 | 1;
    FUN_0048fc21(0x4165b0);
  }
  if ((DAT_004cd044 & 2) == 0) {
    DAT_004cd044 = DAT_004cd044 | 2;
    fVar16 = FUN_00464af0(0x509578);
    _DAT_004cd040 = (float)fVar16;
  }
  fVar16 = FUN_00464af0(0x509578);
  _DAT_004cd040 = (float)(((float10)_DAT_004cd040 * (float10)9.0 + fVar16) * (float10)0.1);
  if (param_1 != DAT_005005b0) {
    iVar8 = FUN_004071c0(param_1);
    if (iVar8 == -1) {
      return 0;
    }
    if (param_1 != DAT_005005b0) {
      local_94 = (float *)FUN_004071c0(param_1);
      goto LAB_00415cb3;
    }
  }
  local_94 = (float *)0x3;
LAB_00415cb3:
  local_8 = (int *)(&DAT_004cd030 + (int)local_94 * 4);
  *local_8 = 0;
  iVar15 = param_1 * 0xc4;
  iVar8 = FUN_00465ba0((void *)(iVar15 + DAT_00509728),0);
  iVar8 = *(int *)(*(int *)(DAT_005304e8 + iVar8 * 0xa9 + 4) * 9 + 4 + DAT_00530828);
  local_4c = ABS(*(float *)(DAT_00530790 + 0x14 +
                           *(int *)(*(int *)(iVar8 + 4) * 0x10 + DAT_005307e0) * 0xbc));
  iVar1 = *(int *)(iVar15 + 0xc + DAT_00509728);
  local_4 = ABS(*(float *)(DAT_00530790 + 0x14 +
                          *(int *)(*(int *)(iVar8 + 8) * 0x10 + DAT_005307e0) * 0xbc));
  if (*(int *)((int)local_94 * 4 + 0x4cd108) == 0) {
    *(undefined4 *)((int)local_94 * 4 + 0x4cd108) = 1;
    iVar8 = 0;
    local_78 = iVar1 * 0xa9 + 0x10;
    pfVar12 = (float *)(&DAT_004cd048 + (int)local_94 * 0x30);
    do {
      iVar9 = FUN_00465ba0((void *)(iVar15 + DAT_00509728),iVar8);
      iVar14 = DAT_005304e8 + iVar9 * 0xa9;
      *pfVar12 = *(float *)(iVar14 + 0x50);
      pfVar12[1] = *(float *)(iVar14 + 0x54);
      iVar9 = DAT_005304e8;
      pfVar12[2] = *(float *)(iVar14 + 0x58);
      pfVar10 = (float *)FUN_004761e0(&local_48,pfVar12,local_78 + iVar9);
      *pfVar12 = *pfVar10;
      pfVar12[1] = pfVar10[1];
      pfVar12[2] = pfVar10[2];
      iVar14 = *(int *)(iVar15 + 0xc + DAT_00509728);
      iVar8 = iVar8 + 1;
      iVar9 = DAT_005304e8 + iVar14 + 0x50 + iVar14 * 0xa8;
      *pfVar12 = *(float *)(DAT_005304e8 + iVar14 + 0x50 + iVar14 * 0xa8) + *pfVar12;
      pfVar12[1] = *(float *)(iVar9 + 4) + pfVar12[1];
      pfVar12[2] = *(float *)(iVar9 + 8) + pfVar12[2];
      pfVar12 = pfVar12 + 3;
    } while (iVar8 < 4);
  }
  local_98 = &local_6c;
  local_50 = 0;
  iVar1 = iVar1 * 0xa9;
  local_94 = (float *)(&DAT_004cd048 + (int)local_94 * 0x30);
  pfVar12 = &local_3c;
  do {
    iVar8 = local_50;
    if (local_50 < 2) {
      local_70 = local_4c;
    }
    else {
      local_70 = local_4;
    }
    local_78 = FUN_00465ba0((void *)(iVar15 + DAT_00509728),local_50);
    iVar8 = FUN_00465ba0((void *)(iVar15 + DAT_00509728),iVar8);
    iVar8 = iVar8 * 0xa9 + DAT_005304e8;
    *pfVar12 = *(float *)(iVar8 + 0x50);
    pfVar12[1] = *(float *)(iVar8 + 0x54);
    pfVar12[2] = *(float *)(iVar8 + 0x58);
    pfVar10 = (float *)FUN_004761e0(&local_90,pfVar12,DAT_005304e8 + 0x10 + iVar1);
    *pfVar12 = *pfVar10;
    pfVar12[1] = pfVar10[1];
    pfVar12[2] = pfVar10[2];
    iVar9 = *(int *)(iVar15 + 0xc + DAT_00509728);
    iVar8 = DAT_005304e8 + iVar9 + 0x50 + iVar9 * 0xa8;
    *pfVar12 = *pfVar12 + *(float *)(DAT_005304e8 + iVar9 + 0x50 + iVar9 * 0xa8);
    pfVar12[1] = *(float *)(iVar8 + 4) + pfVar12[1];
    fVar11 = local_94[1];
    pfVar12[2] = *(float *)(iVar8 + 8) + pfVar12[2];
    pfVar12[1] = fVar11;
    iVar8 = FUN_0046bea0(&DAT_0050ab18,*(int *)(iVar15 + 0x1c + DAT_00509728),*pfVar12,pfVar12[1],
                         pfVar12[2],unaff_EDI);
    FUN_0046a880((void *)(iVar8 * 0x984 + DAT_0050b428),(float *)*pfVar12,pfVar12[1],pfVar12[2],
                 &local_c,&local_5c,&local_58);
    fVar16 = FUN_0046aa60(DAT_0050b428 + iVar8 * 0x984,*pfVar12,pfVar12[1],pfVar12[2],local_5c,
                          local_58);
    iVar8 = DAT_00509728;
    local_54 = (float)fVar16;
    lVar17 = __ftol();
    iVar9 = ((uint)lVar17 & DAT_004c2d20) * 4;
    local_40 = *(float *)(iVar9 + DAT_00530538) * *(float *)(iVar15 + 0x90 + iVar8) +
               *(float *)(iVar9 + DAT_00530580) * *(float *)(iVar15 + 0x98 + iVar8);
    *pfVar12 = (*(float *)(iVar9 + DAT_00530580) * *(float *)(iVar15 + 0x90 + iVar8) -
               *(float *)(iVar9 + DAT_00530538) * *(float *)(iVar15 + 0x98 + iVar8)) * _DAT_004cd040
               * 10.0 + *pfVar12;
    pfVar12[2] = local_40 * _DAT_004cd040 * 10.0 + pfVar12[2];
    fVar11 = (float)FUN_0046bea0(&DAT_0050ab18,*(int *)(iVar15 + 0x1c + iVar8),*pfVar12,pfVar12[1],
                                 pfVar12[2],unaff_EDI);
    *local_98 = fVar11;
    FUN_0046a880((void *)(DAT_0050b428 + (int)fVar11 * 0x984),(float *)*pfVar12,pfVar12[1],
                 pfVar12[2],&local_c,&local_5c,&local_58);
    fVar16 = FUN_0046aa60((int)fVar11 * 0x984 + DAT_0050b428,*pfVar12,pfVar12[1],pfVar12[2],local_5c
                          ,local_58);
    local_74 = (float)fVar16;
    if (local_54 < pfVar12[1] - local_70) {
      *(float *)(DAT_005304e8 + local_78 + 0x60 + local_78 * 0xa8) =
           *(float *)(DAT_005304e8 + local_78 + 0x60 + local_78 * 0xa8) - _DAT_004cd040 * 100.0;
    }
    iVar9 = DAT_005304e8;
    iVar8 = local_78 * 0xa9;
    fVar11 = _DAT_004cd040 * *(float *)(iVar8 + 0x60 + DAT_005304e8) + pfVar12[1];
    if (fVar11 - local_70 <= local_74) {
      *local_8 = *local_8 + 1;
      *(float *)(iVar8 + 0x60 + iVar9) = local_74 - local_54;
      *(float *)(iVar8 + 0x60 + DAT_005304e8) =
           *(float *)(iVar8 + 0x60 + DAT_005304e8) / _DAT_004cd040;
      if (0.0 <= *(float *)(iVar8 + 0x60 + DAT_005304e8)) {
        fVar11 = *(float *)(iVar8 + 0x60 + DAT_005304e8);
        if (local_74 < local_54 + 1.8) {
          fVar11 = fVar11 * 0.5;
        }
        else {
          if (20.0 < fVar11) {
            *(undefined4 *)(iVar8 + 0x60 + DAT_005304e8) = 0x41a00000;
          }
          fVar11 = *(float *)(iVar15 + 0x98 + DAT_00509728) * 0.015 *
                   *(float *)(iVar8 + 0x60 + DAT_005304e8);
        }
        *(float *)(iVar8 + 0x60 + DAT_005304e8) = fVar11;
      }
      fVar11 = local_74 + local_70;
    }
    iVar8 = DAT_005304e8;
    pfVar12[1] = fVar11;
    *local_94 = *pfVar12;
    local_94[1] = pfVar12[1];
    local_98 = local_98 + 1;
    local_94[2] = pfVar12[2];
    local_50 = local_50 + 1;
    local_94 = local_94 + 3;
    pfVar12 = pfVar12 + 3;
  } while (local_50 < 4);
  *(float *)(iVar8 + *(int *)(iVar15 + 0xc + DAT_00509728) * 0xa9 + 0x54) =
       local_14 + local_20 + local_2c + local_38;
  iVar8 = *(int *)(iVar15 + 0xc + DAT_00509728);
  *(float *)(DAT_005304e8 + iVar8 + 0x54 + iVar8 * 0xa8) =
       *(float *)(DAT_005304e8 + iVar8 + 0x54 + iVar8 * 0xa8) * 0.25;
  iVar8 = *(int *)(iVar15 + 0xc + DAT_00509728);
  *(float *)(DAT_005304e8 + iVar8 + 0x54 + iVar8 * 0xa8) =
       *(float *)(DAT_005304e8 + iVar8 + 0x54 + iVar8 * 0xa8) - local_4c;
  local_6c = local_3c - local_24;
  local_68 = local_38 - local_20;
  local_64 = local_34 - local_1c;
  fVar11 = (local_30 - local_18) + local_6c;
  fVar7 = (local_2c - local_14) + local_68;
  fVar6 = (local_28 - local_10) + local_64;
  local_90 = local_30 - local_3c;
  local_8c = local_2c - local_38;
  local_88 = local_28 - local_34;
  local_44 = local_14 - local_20;
  local_40 = local_10 - local_1c;
  local_84 = (local_18 - local_24) + local_90;
  local_80 = local_44 + local_8c;
  local_7c = local_40 + local_88;
  fVar5 = SQRT(fVar11 * fVar11 + fVar7 * fVar7 + fVar6 * fVar6);
  pfVar12 = (float *)FUN_00405e60(&local_48,fVar11 / fVar5,fVar7 / fVar5,fVar6 / fVar5);
  local_6c = *pfVar12;
  local_68 = pfVar12[1];
  local_64 = pfVar12[2];
  local_88 = SQRT(local_84 * local_84 + local_80 * local_80 + local_7c * local_7c);
  local_90 = local_84 / local_88;
  local_8c = local_80 / local_88;
  local_88 = local_7c / local_88;
  fVar11 = local_88 * local_68 - local_8c * local_64;
  fVar7 = local_90 * local_64 - local_88 * local_6c;
  fVar6 = local_8c * local_6c - local_90 * local_68;
  fVar5 = SQRT(fVar11 * fVar11 + fVar7 * fVar7 + fVar6 * fVar6);
  puVar13 = (undefined4 *)FUN_00405e60(&local_48,fVar11 / fVar5,fVar7 / fVar5,fVar6 / fVar5);
  uVar2 = *puVar13;
  uVar3 = puVar13[1];
  uVar4 = puVar13[2];
  *(float *)(DAT_005304e8 + 0x10 + iVar1) = local_90;
  *(float *)(DAT_005304e8 + 0x14 + iVar1) = local_8c;
  *(float *)(DAT_005304e8 + 0x18 + iVar1) = local_88;
  *(undefined4 *)(DAT_005304e8 + 0x20 + iVar1) = uVar2;
  *(undefined4 *)(DAT_005304e8 + 0x24 + iVar1) = uVar3;
  *(undefined4 *)(DAT_005304e8 + 0x28 + iVar1) = uVar4;
  *(float *)(DAT_005304e8 + 0x30 + iVar1) = local_6c;
  *(float *)(DAT_005304e8 + 0x34 + iVar1) = local_68;
  *(float *)(DAT_005304e8 + 0x38 + iVar1) = local_64;
  return 0;
}


