
/* ==== FUN_004131c0 @ 004131c0 ==== 
 * signature: undefined __cdecl FUN_004131c0(int param_1, float param_2, float param_3)
 * body: 004131c0-00413b3d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004131c0(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  longlong lVar10;
  int local_4;
  
  fVar8 = FUN_00445e10(0x4e60c0);
  fVar1 = (float)fVar8;
  if (DAT_004dd2f4 == 0) {
    if (_DAT_004aa5e8 != 0.0) {
      fVar9 = FUN_00445e10(0x4e60c0);
      fVar8 = (float10)_DAT_004aa5e8;
      _DAT_004aa5e8 = (float)(fVar9 + fVar8);
      if (fVar9 + fVar8 <= (float10)_DAT_004aa5ec) {
        DAT_004dd2f4 = 1;
      }
      else {
        _DAT_004aa5e8 = 0.0;
        _DAT_004aa5ec = 0.0;
        DAT_004dd2f4 = 0;
      }
    }
    if (_DAT_004aa5e8 == 0.0) {
      DAT_004dd2f4 = 0;
    }
  }
  else if (_DAT_004aa5e8 != 0.0) {
    fVar8 = FUN_00445e10(0x4e60c0);
    _DAT_004aa5e8 = (float)(fVar8 + (float10)_DAT_004aa5e8);
  }
  if (((DAT_004dd2f4 == 0) || (_DAT_004a9930 <= 0.0)) && (_DAT_004a992c == 0.0)) {
    pfVar4 = (float *)(param_1 * 0xb0 + 0x8c + DAT_004e6030);
    *pfVar4 = *pfVar4 - *(float *)(param_1 * 0xb0 + 0x8c + DAT_004e6030) * 10.0 * fVar1;
  }
  if (((DAT_004dd2f4 == 0) ||
      (iVar6 = param_1 * 0xb0, *(float *)(DAT_004e6030 + 0x84 + iVar6) != 0.0)) || (param_3 <= 80.0)
     ) {
    if ((_DAT_004a992c != 0.0) && (0.0 < param_3)) {
      iVar6 = param_1 * 0xb0;
      *(float *)(DAT_004e6030 + 0x84 + iVar6) =
           _DAT_004a992c * 0.25 *
           *(float *)(&DAT_004a93bc + DAT_004dd324 * 0x7c + DAT_004dd3c8 * 0x18) * param_3 * 0.01;
      if (*(float *)(&DAT_004a93bc + DAT_004dd324 * 0x7c + DAT_004dd3c8 * 0x18) <
          *(float *)(DAT_004e6030 + 0x84 + iVar6)) {
        *(undefined4 *)(DAT_004e6030 + 0x84 + iVar6) =
             *(undefined4 *)(&DAT_004a93bc + DAT_004dd324 * 0x7c + DAT_004dd3c8 * 0x18);
      }
    }
    _DAT_004a992c = 0.0;
  }
  else {
    fVar8 = (float10)fsin((float10)_DAT_004a992c * (float10)6.2831855);
    if (4.0 < _DAT_004a992c) {
      fVar9 = (float10)0.4;
    }
    else {
      fVar9 = (float10)_DAT_004a992c * (float10)0.1;
    }
    param_3 = (float)(fVar9 * fVar8);
    fVar8 = FUN_00445e10(0x4e60c0);
    _DAT_004a992c = (float)(fVar8 + (float10)_DAT_004a992c);
    *(float *)(DAT_004e6030 + 0x8c + iVar6) = param_3 + *(float *)(DAT_004e6030 + 0x8c + iVar6);
  }
  if (DAT_004dd2f4 == 0) {
    _DAT_004a9938 = 0;
    _DAT_004a993c = 0.0;
    _DAT_004a9928 = 0.0;
    if (DAT_004dd3bc == 0) {
      fVar2 = *(float *)(param_1 * 0xb0 + 0x7c + DAT_004e6030) * 5.0;
    }
    else {
      fVar2 = *(float *)(param_1 * 0xb0 + 0x7c + DAT_004e6030) * 10.0;
    }
    pfVar4 = (float *)(param_1 * 0xb0 + 0x7c + DAT_004e6030);
    *pfVar4 = *pfVar4 - fVar2 * fVar1;
  }
  iVar6 = DAT_004e6030;
  iVar7 = param_1 * 0xb0;
  if ((2.0 <= ABS(*(float *)(DAT_004e6030 + 0x84 + iVar7))) ||
     (2.0 <= ABS(*(float *)(DAT_004e6030 + 0x7c + iVar7)))) {
    fVar8 = (float10)*(float *)(&DAT_004a9400 + DAT_004dd324 * 0x7c);
  }
  else {
    fVar8 = (float10)fsin(ABS((float10)3.1415927 * (float10)*(float *)(DAT_004e6030 + 0x84 + iVar7)
                              * (float10)0.25));
    fVar8 = fVar8 * (float10)*(float *)(&DAT_004a9400 + DAT_004dd324 * 0x7c);
  }
  fVar9 = (float10)param_2 * (float10)0.5 * (float10)6.2831855 * (float10)0.0027777778;
  if (fVar9 <= (float10)6.2831855) {
    if (fVar9 < (float10)0.0) {
      fVar9 = fVar9 - (float10)-6.2831855;
    }
  }
  else {
    fVar9 = fVar9 - (float10)6.2831855;
  }
  fVar9 = (float10)fsin(fVar9);
  fVar2 = (float)((float10)fVar1 * fVar8 * (float10)param_2 * (float10)_DAT_0048a798 +
                 (float10)*(float *)(DAT_004e6030 + 0x84 + iVar7) * (float10)50.0 *
                 (float10)fVar1 * fVar9 * (float10)_DAT_0048a798);
  if (fVar2 <= 6.2831855) {
    param_3 = fVar2;
    if (fVar2 < 0.0) {
      param_3 = fVar2 - -6.2831855;
    }
  }
  else {
    param_3 = fVar2 - 6.2831855;
  }
  lVar10 = __ftol();
  uVar5 = (int)(uint)lVar10 >> 0x1f;
  local_4 = (((uint)lVar10 ^ uVar5) - uVar5 & 0xfff ^ uVar5) - uVar5;
  if (local_4 < 0) {
    local_4 = local_4 + 0x1000;
  }
  if ((DAT_004dd2f4 == 0) && (_DAT_004a9928 == 0.0)) {
    if ((DAT_004a9940 != '\0') && (ABS(*(float *)(iVar6 + 0x7c + iVar7)) < 3.0)) {
      DAT_004a9940 = '\0';
    }
    fVar3 = 10.0 - ABS(*(float *)(iVar6 + 0x84 + iVar7)) * 0.15;
    if (fVar3 < 2.5) {
      fVar3 = 2.5;
    }
    if ((param_3 <= 0.0) || (6.2831855 <= param_3)) {
      DAT_004a9884 = 0;
      if (0.0 <= *(float *)(iVar6 + 0x84 + iVar7)) {
        pfVar4 = (float *)(iVar6 + 0x8c + iVar7);
        *pfVar4 = *pfVar4 - fVar3 * fVar2;
      }
      else {
        pfVar4 = (float *)(iVar6 + 0x8c + iVar7);
        *pfVar4 = *pfVar4 - *(float *)(iVar6 + 0x84 + iVar7) * -0.05 * fVar3 * fVar2 * -3.0;
      }
      iVar6 = DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar7) * 0xa9;
    }
    else {
      fsin((float10)param_3);
      lVar10 = __ftol();
      DAT_004a9884 = (int)lVar10;
      if (10 < DAT_004a9884) {
        DAT_004a9884 = 10;
      }
      if ((10.0 <= *(float *)(iVar6 + 0x84 + iVar7)) || (DAT_004a9884 == 0)) {
        fVar8 = extraout_ST0 * (float10)fVar2;
        pfVar4 = (float *)(iVar6 + 0x8c + iVar7);
        if (*(float *)(iVar6 + 0x84 + iVar7) < 0.0) {
          fVar8 = fVar8 * (float10)-3.0;
        }
        *pfVar4 = (float)((float10)*pfVar4 - fVar8);
        if (20.0 < ABS(param_2)) {
          *(float *)(DAT_004e6030 + 0x84 + iVar7) =
               *(float *)(DAT_004e6030 + 0x84 + iVar7) -
               (0.25 - *(float *)(DAT_004e6030 + 0x84 + iVar7) * 0.0015) *
               *(float *)(DAT_004e6030 + 0x84 + iVar7) * fVar1;
        }
        pfVar4 = (float *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar7) * 0xa9 + 0x7c);
        fVar8 = FUN_00445e10(0x4e60c0);
        fVar8 = (float10)*pfVar4 -
                fVar8 * (float10)*(float *)(&DAT_004a93fc + DAT_004dd324 * 0x7c) * (float10)param_2;
        goto LAB_004138da;
      }
      DAT_004a9884 = 5;
      pfVar4 = (float *)(iVar6 + 0x8c + iVar7);
      if (0.0 <= *(float *)(iVar6 + 0x84 + iVar7)) {
        fVar8 = (float10)*pfVar4 - extraout_ST0 * (float10)fVar2;
      }
      else {
        fVar8 = extraout_ST0 * (float10)fVar2 + (float10)*pfVar4;
      }
      *pfVar4 = (float)fVar8;
      fVar2 = *(float *)(DAT_004e6030 + 0x84 + iVar7);
      *(float *)(DAT_004e6030 + 0x84 + iVar7) =
           *(float *)(DAT_004e6030 + 0x84 + iVar7) - (fVar2 + fVar2) * fVar1;
      iVar6 = DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar7) * 0xa9;
    }
    pfVar4 = (float *)(iVar6 + 0x7c);
    fVar8 = FUN_00445e10(0x4e60c0);
    fVar8 = fVar8 * (float10)*(float *)(&DAT_004a93fc + DAT_004dd324 * 0x7c) * (float10)param_2 +
            (float10)*pfVar4;
LAB_004138da:
    *pfVar4 = (float)fVar8;
    if (*(float *)(DAT_004e6030 + 0x84 + iVar7) < 1.0) {
      DAT_004a9884 = 0;
    }
    fVar8 = (float10)*(float *)(DAT_004e6030 + 0x8c + iVar7) * (float10)fVar1;
    pfVar4 = (float *)(DAT_004e6030 + 0x7c + iVar7);
    fVar9 = (float10)fcos(fVar8);
    fVar8 = (float10)fsin(fVar8);
    fVar8 = (float10)*(float *)(DAT_004e6030 + 0x7c + iVar7) * fVar9 -
            (float10)*(float *)(DAT_004e6030 + 0x84 + iVar7) * fVar8;
    if (DAT_004dd3bc != 0) {
      *pfVar4 = (float)fVar8;
      return;
    }
    *pfVar4 = (float)(fVar8 * (float10)0.8);
    return;
  }
  DAT_004a9940 = 1;
  if (_DAT_004a993c == 0.0) {
    _DAT_004a993c = (float)local_4 * 0.00024414062 * 6.2831855;
  }
  fVar3 = *(float *)(iVar6 + 0x84 + iVar7);
  pfVar4 = (float *)(iVar6 + 0x7c + iVar7);
  fVar2 = *pfVar4;
  _DAT_004a9934 = SQRT(fVar3 * fVar3 + fVar2 * fVar2);
  if (_DAT_004a9934 <= 1.0) {
    if (_DAT_004a992c == 0.0) {
      DAT_004a9884 = 0;
    }
    *pfVar4 = 0.0;
    *(undefined4 *)(DAT_004e6030 + 0x84 + iVar7) = 0;
    *(undefined4 *)(DAT_004e6030 + 0x8c + iVar7) = 0;
    return;
  }
  fVar8 = (float10)fsin((float10)3.1415927 * (float10)_DAT_004a9934 * (float10)0.004);
  fVar8 = (float10)_DAT_004a9928 * (float10)param_2 * (float10)0.09 * fVar8 * (float10)0.5;
  if ((0.0 <= *(float *)(iVar6 + 0x84 + iVar7)) || (DAT_004a988c == '\0')) {
    fVar8 = -fVar8;
  }
  *(float *)(iVar6 + 0x8c + iVar7) = (float)fVar8;
  if (param_2 == 0.0) {
    fVar2 = *(float *)(DAT_004e6030 + 0x7c + iVar7);
    if (_DAT_004aa5e8 == 0.0) {
      *(float *)(DAT_004e6030 + 0x7c + iVar7) =
           *(float *)(DAT_004e6030 + 0x7c + iVar7) - (fVar2 + fVar2) * fVar1;
      fVar2 = *(float *)(DAT_004e6030 + 0x84 + iVar7);
      fVar2 = fVar2 + fVar2;
      goto LAB_00413ac7;
    }
  }
  else {
    _DAT_004a9928 = _DAT_004a9928 + fVar1;
    if (1.0 < _DAT_004a9928) {
      _DAT_004a9928 = 1.0;
    }
    if (_DAT_004aa5ec - _DAT_004aa5e8 < 1.0) {
      _DAT_004a9928 = 1.0 - (_DAT_004aa5ec - _DAT_004aa5e8);
    }
    fVar2 = *(float *)(DAT_004e6030 + 0x7c + iVar7);
  }
  *(float *)(DAT_004e6030 + 0x7c + iVar7) = *(float *)(DAT_004e6030 + 0x7c + iVar7) - fVar2 * fVar1;
  fVar2 = *(float *)(DAT_004e6030 + 0x84 + iVar7);
LAB_00413ac7:
  *(float *)(DAT_004e6030 + 0x84 + iVar7) = *(float *)(DAT_004e6030 + 0x84 + iVar7) - fVar2 * fVar1;
  lVar10 = __ftol();
  if ((int)lVar10 < 0xb) {
    DAT_004a9884 = (int)lVar10;
    return;
  }
  DAT_004a9884 = 10;
  return;
}


