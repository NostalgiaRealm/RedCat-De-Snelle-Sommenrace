
/* ==== FUN_00413f50 @ 00413f50 ==== 
 * signature: undefined __cdecl FUN_00413f50(float param_1)
 * body: 00413f50-0041464d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00413f50(float param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  bool bVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  longlong lVar11;
  float local_10;
  uint local_c;
  
  fVar9 = FUN_00464af0(0x509578);
  fVar2 = (float)fVar9;
  pfVar1 = (float *)(&DAT_004c9fa8 + (int)param_1 * 0xe1);
  *pfVar1 = *(float *)(&DAT_004c9fa8 + (int)param_1 * 0xe1) * -1.0;
  iVar7 = *(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1);
  if (*(int *)(&DAT_004c9fb4 + (int)param_1 * 0xe1) == 0) {
    pfVar6 = (float *)(DAT_00509728 + 0xa0 + iVar7 * 0xc4);
    local_10 = *(float *)(DAT_00509728 + 0xa0 + iVar7 * 0xc4) * 10.0;
    *pfVar6 = *pfVar6 - local_10 * fVar2;
    iVar5 = DAT_00500674;
    if (*(int *)(&DAT_004c9fb4 + (int)param_1 * 0xe1) == 0) {
      *(undefined4 *)(&DAT_004c9fc0 + (int)param_1 * 0xe1) = 0;
      *(undefined4 *)(&DAT_004c9fc4 + (int)param_1 * 0xe1) = 0;
      *(undefined4 *)(&DAT_004c9fbc + (int)param_1 * 0xe1) = 0;
      if (iVar5 == 0) {
        local_10 = *(float *)(DAT_00509728 + 0x90 + iVar7 * 0xc4) * 5.0;
        pfVar6 = (float *)(DAT_00509728 + 0x90 + iVar7 * 0xc4);
      }
      else {
        local_10 = *(float *)(DAT_00509728 + 0x90 + iVar7 * 0xc4) * 10.0;
        pfVar6 = (float *)(DAT_00509728 + 0x90 + iVar7 * 0xc4);
      }
      *pfVar6 = *pfVar6 - local_10 * fVar2;
    }
  }
  iVar5 = DAT_00509728;
  iVar7 = iVar7 * 0xc4;
  fVar4 = ABS(*(float *)(iVar7 + 0x98 + DAT_00509728));
  if ((2.0 <= fVar4) || (2.0 <= ABS(*(float *)(iVar7 + 0x90 + DAT_00509728)))) {
    fVar9 = (float10)*(float *)(&DAT_004cb9c0 + DAT_005005b4 * 0x7c);
  }
  else {
    fVar9 = (float10)fsin(ABS((float10)3.1415927 * (float10)*(float *)(iVar7 + 0x98 + DAT_00509728)
                              * (float10)0.25));
    fVar9 = fVar9 * (float10)*(float *)(&DAT_004cb9c0 + DAT_005005b4 * 0x7c);
  }
  fVar10 = (float10)*pfVar1 * (float10)0.5 * (float10)6.2831855 * (float10)0.0027777778;
  if (fVar10 <= (float10)6.2831855) {
    if (fVar10 < (float10)0.0) {
      fVar10 = fVar10 + (float10)6.2831855;
    }
  }
  else {
    fVar10 = fVar10 - (float10)6.2831855;
  }
  fVar10 = (float10)fsin(fVar10);
  fVar3 = (float)((float10)_DAT_004a83a4 * (float10)*pfVar1 * fVar9 * (float10)fVar2 +
                 (float10)*(float *)(iVar7 + 0x98 + DAT_00509728) * (float10)50.0 *
                 fVar10 * (float10)_DAT_004a83a4 * (float10)fVar2);
  lVar11 = __ftol();
  local_c = (uint)lVar11 & 0x80000fff;
  bVar8 = false;
  if ((int)local_c < 0) {
    local_c = (local_c - 1 | 0xfffff000) + 1;
    bVar8 = (int)local_c < 0;
  }
  if (bVar8) {
    local_c = local_c + 0x1000;
  }
  if ((*(int *)(&DAT_004c9fb4 + (int)param_1 * 0xe1) == 0) &&
     (*(float *)(&DAT_004c9fbc + (int)param_1 * 0xe1) == 0.0)) {
    param_1 = 10.0 - fVar4 * 0.15;
    if (param_1 < 2.5) {
      param_1 = 2.5;
    }
    if ((extraout_ST0 <= (float10)0.0) || ((float10)6.2831855 <= extraout_ST0)) {
      pfVar6 = (float *)(iVar7 + 0xa0 + iVar5);
      if (0.0 <= *(float *)(iVar7 + 0x98 + iVar5)) {
        fVar4 = *pfVar6 - param_1 * fVar3;
      }
      else {
        fVar4 = *pfVar1 * 0.004 + *pfVar6;
      }
      *pfVar6 = fVar4;
      pfVar6 = (float *)(DAT_005304e8 + *(int *)(iVar7 + 0xc + DAT_00509728) * 0xa9 + 0x7c);
      fVar9 = FUN_00464af0(0x509578);
      *pfVar6 = (float)(fVar9 * (float10)*(float *)(&DAT_004cb9bc + DAT_005005b4 * 0x7c) *
                        (float10)*pfVar1 + (float10)*pfVar6);
      *(float *)(iVar7 + 0x98 + DAT_00509728) =
           *(float *)(iVar7 + 0x98 + DAT_00509728) - local_10 * fVar2 * 0.5;
    }
    else if ((10.0 <= *(float *)(iVar7 + 0x98 + iVar5)) || (DAT_004cb844 == 0)) {
      pfVar6 = (float *)(iVar7 + 0xa0 + iVar5);
      if (0.0 <= *(float *)(iVar7 + 0x98 + iVar5)) {
        fVar4 = *pfVar6 - param_1 * fVar3;
      }
      else {
        fVar4 = param_1 * fVar3 + *pfVar6;
      }
      *pfVar6 = fVar4;
      pfVar6 = (float *)(DAT_005304e8 + *(int *)(iVar7 + 0xc + DAT_00509728) * 0xa9 + 0x7c);
      fVar9 = FUN_00464af0(0x509578);
      *pfVar6 = (float)((float10)*pfVar6 -
                       fVar9 * (float10)*(float *)(&DAT_004cb9bc + DAT_005005b4 * 0x7c) *
                       (float10)*pfVar1);
    }
    else {
      pfVar6 = (float *)(iVar7 + 0xa0 + iVar5);
      if (0.0 <= *(float *)(iVar7 + 0x98 + iVar5)) {
        fVar4 = *pfVar6 - param_1 * fVar3;
      }
      else {
        fVar4 = param_1 * fVar3 + *pfVar6;
      }
      *pfVar6 = fVar4;
      pfVar6 = (float *)(DAT_005304e8 + *(int *)(iVar7 + 0xc + DAT_00509728) * 0xa9 + 0x7c);
      fVar9 = FUN_00464af0(0x509578);
      *pfVar6 = (float)(fVar9 * (float10)*(float *)(&DAT_004cb9bc + DAT_005005b4 * 0x7c) *
                        (float10)*pfVar1 + (float10)*pfVar6);
    }
    fVar9 = (float10)*(float *)(iVar7 + 0xa0 + DAT_00509728) * (float10)fVar2;
    pfVar6 = (float *)(iVar7 + 0x90 + DAT_00509728);
    fVar10 = (float10)fcos(fVar9);
    fVar9 = (float10)fsin(fVar9);
    fVar9 = fVar10 * (float10)*pfVar6 - fVar9 * (float10)*(float *)(iVar7 + 0x98 + DAT_00509728);
    if (DAT_00500674 == 0) {
      *pfVar6 = (float)(fVar9 * (float10)0.8);
      *pfVar1 = *pfVar1 * -1.0;
      return;
    }
    *pfVar6 = (float)fVar9;
    *pfVar1 = *pfVar1 * -1.0;
    return;
  }
  if (*(float *)(&DAT_004c9fc4 + (int)param_1 * 0xe1) == 0.0) {
    *(float *)(&DAT_004c9fc4 + (int)param_1 * 0xe1) =
         (float)(int)local_c * 0.00024414062 * 6.2831855;
  }
  fVar4 = *(float *)(&DAT_004c9fbc + (int)param_1 * 0xe1);
  *(float *)(&DAT_004c9fbc + (int)param_1 * 0xe1) = fVar2 + fVar4;
  if (1.0 < fVar2 + fVar4) {
    *(undefined4 *)(&DAT_004c9fbc + (int)param_1 * 0xe1) = 0x3f800000;
  }
  fVar9 = (float10)*(float *)(iVar7 + 0x98 + iVar5);
  fVar10 = (float10)*(float *)(iVar7 + 0x90 + iVar5);
  fVar9 = SQRT(fVar10 * fVar10 + fVar9 * fVar9);
  if (fVar9 <= (float10)1.0) {
    *(undefined4 *)(iVar7 + 0x90 + iVar5) = 0;
    *(undefined4 *)(iVar7 + 0x98 + DAT_00509728) = 0;
    *(undefined4 *)(iVar7 + 0xa0 + DAT_00509728) = 0;
    *pfVar1 = *pfVar1 * -1.0;
    return;
  }
  fVar9 = (float10)fsin(fVar9 * (float10)3.1415927 * (float10)0.004);
  if ((int)param_1 < 3) {
    fVar10 = (float10)0.5;
  }
  else {
    fVar10 = (float10)1.25;
  }
  fVar10 = (float10)*pfVar1 * (float10)*(float *)(&DAT_004c9fbc + (int)param_1 * 0xe1) *
           (float10)0.17999999 * fVar9 * fVar10;
  fVar4 = (float)fVar10;
  if ((0.0 <= *(float *)(iVar7 + 0x98 + iVar5)) || (DAT_004cc3f4 == '\0')) {
    fVar10 = -fVar10;
  }
  *(float *)(iVar7 + 0xa0 + iVar5) = (float)fVar10;
  fVar9 = FUN_00464af0(0x509578);
  *(float *)(&DAT_004c9fc0 + (int)param_1 * 0xe1) =
       (float)(fVar9 * (float10)fVar4 + (float10)*(float *)(&DAT_004c9fc0 + (int)param_1 * 0xe1));
  if (2 < (int)param_1) {
    fVar4 = *(float *)(iVar7 + 0x90 + DAT_00509728);
    *(float *)(iVar7 + 0x90 + DAT_00509728) = fVar4 - fVar4 * 3.0 * fVar2;
    fVar4 = *(float *)(iVar7 + 0x98 + DAT_00509728);
    *(float *)(iVar7 + 0x98 + DAT_00509728) = fVar4 - fVar4 * 3.0 * fVar2;
    *pfVar1 = *pfVar1 * -1.0;
    return;
  }
  fVar4 = *(float *)(iVar7 + 0x90 + DAT_00509728);
  if (*pfVar1 != 0.0) {
    *(float *)(iVar7 + 0x90 + DAT_00509728) = fVar4 - fVar4 * fVar2;
    fVar4 = *(float *)(iVar7 + 0x98 + DAT_00509728);
    *(float *)(iVar7 + 0x98 + DAT_00509728) = fVar4 - fVar4 * fVar2;
    *pfVar1 = *pfVar1 * -1.0;
    return;
  }
  *(float *)(iVar7 + 0x90 + DAT_00509728) = fVar4 - (fVar4 + fVar4) * fVar2;
  fVar4 = *(float *)(iVar7 + 0x98 + DAT_00509728);
  *(float *)(iVar7 + 0x98 + DAT_00509728) = fVar4 - (fVar4 + fVar4) * fVar2;
  *pfVar1 = *pfVar1 * -1.0;
  return;
}


