
/* ==== FUN_00412ed0 @ 00412ed0 ==== 
 * signature: undefined __cdecl FUN_00412ed0(int param_1, float param_2, float param_3)
 * body: 00412ed0-00413845
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00412ed0(int param_1,float param_2,float param_3)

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
  
  fVar8 = FUN_00442180(0x4de758);
  fVar1 = (float)fVar8;
  if (DAT_004d5bbc == 0) {
    if (_DAT_004a2eac != 0.0) {
      fVar9 = FUN_00442180(0x4de758);
      fVar8 = (float10)_DAT_004a2eac;
      _DAT_004a2eac = (float)(fVar9 + fVar8);
      if (fVar9 + fVar8 <= (float10)_DAT_004a2eb0) {
        DAT_004d5bbc = 1;
      }
      else {
        _DAT_004a2eac = 0.0;
        _DAT_004a2eb0 = 0.0;
        DAT_004d5bbc = 0;
      }
    }
    if (_DAT_004a2eac == 0.0) {
      DAT_004d5bbc = 0;
    }
  }
  else if (_DAT_004a2eac != 0.0) {
    fVar8 = FUN_00442180(0x4de758);
    _DAT_004a2eac = (float)(fVar8 + (float10)_DAT_004a2eac);
  }
  if (((DAT_004d5bbc == 0) || (_DAT_004a21f0 <= 0.0)) && (_DAT_004a21ec == 0.0)) {
    pfVar4 = (float *)(param_1 * 0xb0 + 0x8c + DAT_004de6c8);
    *pfVar4 = *pfVar4 - *(float *)(param_1 * 0xb0 + 0x8c + DAT_004de6c8) * 10.0 * fVar1;
  }
  if (((DAT_004d5bbc == 0) ||
      (iVar6 = param_1 * 0xb0, *(float *)(DAT_004de6c8 + 0x84 + iVar6) != 0.0)) || (param_3 <= 80.0)
     ) {
    if ((_DAT_004a21ec != 0.0) && (0.0 < param_3)) {
      iVar6 = param_1 * 0xb0;
      *(float *)(DAT_004de6c8 + 0x84 + iVar6) =
           _DAT_004a21ec * 0.25 *
           *(float *)(&DAT_004a1c7c + DAT_004d5c90 * 0x18 + DAT_004d5bec * 0x7c) * param_3 * 0.01;
      if (*(float *)(&DAT_004a1c7c + DAT_004d5c90 * 0x18 + DAT_004d5bec * 0x7c) <
          *(float *)(DAT_004de6c8 + 0x84 + iVar6)) {
        *(undefined4 *)(DAT_004de6c8 + 0x84 + iVar6) =
             *(undefined4 *)(&DAT_004a1c7c + DAT_004d5c90 * 0x18 + DAT_004d5bec * 0x7c);
      }
    }
    _DAT_004a21ec = 0.0;
  }
  else {
    fVar8 = (float10)fsin((float10)_DAT_004a21ec * (float10)6.2831855);
    if (4.0 < _DAT_004a21ec) {
      fVar9 = (float10)0.4;
    }
    else {
      fVar9 = (float10)_DAT_004a21ec * (float10)0.1;
    }
    param_3 = (float)(fVar9 * fVar8);
    fVar8 = FUN_00442180(0x4de758);
    _DAT_004a21ec = (float)(fVar8 + (float10)_DAT_004a21ec);
    *(float *)(DAT_004de6c8 + 0x8c + iVar6) = param_3 + *(float *)(DAT_004de6c8 + 0x8c + iVar6);
  }
  if (DAT_004d5bbc == 0) {
    _DAT_004a21f8 = 0;
    _DAT_004a21fc = 0.0;
    _DAT_004a21e8 = 0.0;
    if (DAT_004d5c84 == 0) {
      fVar2 = *(float *)(param_1 * 0xb0 + 0x7c + DAT_004de6c8) * 5.0;
    }
    else {
      fVar2 = *(float *)(param_1 * 0xb0 + 0x7c + DAT_004de6c8) * 10.0;
    }
    pfVar4 = (float *)(param_1 * 0xb0 + 0x7c + DAT_004de6c8);
    *pfVar4 = *pfVar4 - fVar2 * fVar1;
  }
  iVar6 = DAT_004de6c8;
  iVar7 = param_1 * 0xb0;
  if ((2.0 <= ABS(*(float *)(DAT_004de6c8 + 0x84 + iVar7))) ||
     (2.0 <= ABS(*(float *)(DAT_004de6c8 + 0x7c + iVar7)))) {
    fVar8 = (float10)*(float *)(&DAT_004a1cc0 + DAT_004d5bec * 0x7c);
  }
  else {
    fVar8 = (float10)fsin(ABS((float10)3.1415927 * (float10)*(float *)(DAT_004de6c8 + 0x84 + iVar7)
                              * (float10)0.25));
    fVar8 = fVar8 * (float10)*(float *)(&DAT_004a1cc0 + DAT_004d5bec * 0x7c);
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
  fVar8 = fVar8 * (float10)fVar1 * (float10)param_2 * (float10)_DAT_00483708 +
          (float10)_DAT_00483708 *
          (float10)fVar1 * (float10)*(float *)(DAT_004de6c8 + 0x84 + iVar7) * (float10)50.0 * fVar9;
  fVar2 = (float)fVar8;
  if (fVar8 <= (float10)6.2831855) {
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
  if ((DAT_004d5bbc == 0) && (_DAT_004a21e8 == 0.0)) {
    if ((DAT_004a2200 != '\0') && (ABS(*(float *)(iVar6 + 0x7c + iVar7)) < 3.0)) {
      DAT_004a2200 = '\0';
    }
    fVar3 = 10.0 - ABS(*(float *)(iVar6 + 0x84 + iVar7)) * 0.15;
    if (fVar3 < 2.5) {
      fVar3 = 2.5;
    }
    if ((param_3 <= 0.0) || (6.2831855 <= param_3)) {
      DAT_004a2144 = 0;
      if (0.0 <= *(float *)(iVar6 + 0x84 + iVar7)) {
        pfVar4 = (float *)(iVar6 + 0x8c + iVar7);
        *pfVar4 = *pfVar4 - fVar3 * fVar2;
      }
      else {
        pfVar4 = (float *)(iVar6 + 0x8c + iVar7);
        *pfVar4 = *pfVar4 - *(float *)(iVar6 + 0x84 + iVar7) * -0.05 * fVar3 * fVar2 * -3.0;
      }
      iVar6 = DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9;
    }
    else {
      fsin((float10)param_3);
      lVar10 = __ftol();
      DAT_004a2144 = (int)lVar10;
      if (10 < DAT_004a2144) {
        DAT_004a2144 = 10;
      }
      if ((10.0 <= *(float *)(iVar6 + 0x84 + iVar7)) || (DAT_004a2144 == 0)) {
        fVar8 = extraout_ST0 * (float10)fVar2;
        pfVar4 = (float *)(iVar6 + 0x8c + iVar7);
        if (*(float *)(iVar6 + 0x84 + iVar7) < 0.0) {
          fVar8 = fVar8 * (float10)-3.0;
        }
        *pfVar4 = (float)((float10)*pfVar4 - fVar8);
        if (20.0 < ABS(param_2)) {
          *(float *)(DAT_004de6c8 + 0x84 + iVar7) =
               *(float *)(DAT_004de6c8 + 0x84 + iVar7) -
               (0.25 - *(float *)(DAT_004de6c8 + 0x84 + iVar7) * 0.0015) *
               *(float *)(DAT_004de6c8 + 0x84 + iVar7) * fVar1;
        }
        pfVar4 = (float *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9 + 0x7c);
        fVar8 = FUN_00442180(0x4de758);
        fVar8 = (float10)*pfVar4 -
                fVar8 * (float10)*(float *)(&DAT_004a1cbc + DAT_004d5bec * 0x7c) * (float10)param_2;
        goto LAB_004135e2;
      }
      DAT_004a2144 = 5;
      pfVar4 = (float *)(iVar6 + 0x8c + iVar7);
      if (0.0 <= *(float *)(iVar6 + 0x84 + iVar7)) {
        fVar8 = (float10)*pfVar4 - extraout_ST0 * (float10)fVar2;
      }
      else {
        fVar8 = extraout_ST0 * (float10)fVar2 + (float10)*pfVar4;
      }
      *pfVar4 = (float)fVar8;
      fVar2 = *(float *)(DAT_004de6c8 + 0x84 + iVar7);
      *(float *)(DAT_004de6c8 + 0x84 + iVar7) =
           *(float *)(DAT_004de6c8 + 0x84 + iVar7) - (fVar2 + fVar2) * fVar1;
      iVar6 = DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9;
    }
    pfVar4 = (float *)(iVar6 + 0x7c);
    fVar8 = FUN_00442180(0x4de758);
    fVar8 = fVar8 * (float10)*(float *)(&DAT_004a1cbc + DAT_004d5bec * 0x7c) * (float10)param_2 +
            (float10)*pfVar4;
LAB_004135e2:
    *pfVar4 = (float)fVar8;
    if (*(float *)(DAT_004de6c8 + 0x84 + iVar7) < 1.0) {
      DAT_004a2144 = 0;
    }
    fVar8 = (float10)*(float *)(DAT_004de6c8 + 0x8c + iVar7) * (float10)fVar1;
    pfVar4 = (float *)(DAT_004de6c8 + 0x7c + iVar7);
    fVar9 = (float10)fcos(fVar8);
    fVar8 = (float10)fsin(fVar8);
    fVar8 = (float10)*(float *)(DAT_004de6c8 + 0x7c + iVar7) * fVar9 -
            (float10)*(float *)(DAT_004de6c8 + 0x84 + iVar7) * fVar8;
    if (DAT_004d5c84 != 0) {
      *pfVar4 = (float)fVar8;
      return;
    }
    *pfVar4 = (float)(fVar8 * (float10)0.8);
    return;
  }
  DAT_004a2200 = 1;
  if (_DAT_004a21fc == 0.0) {
    _DAT_004a21fc = (float)local_4 * 0.00024414062 * 6.2831855;
  }
  fVar3 = *(float *)(iVar6 + 0x84 + iVar7);
  pfVar4 = (float *)(iVar6 + 0x7c + iVar7);
  fVar2 = *pfVar4;
  _DAT_004a21f4 = SQRT(fVar3 * fVar3 + fVar2 * fVar2);
  if (_DAT_004a21f4 <= 1.0) {
    if (_DAT_004a21ec == 0.0) {
      DAT_004a2144 = 0;
    }
    *pfVar4 = 0.0;
    *(undefined4 *)(DAT_004de6c8 + 0x84 + iVar7) = 0;
    *(undefined4 *)(DAT_004de6c8 + 0x8c + iVar7) = 0;
    return;
  }
  fVar8 = (float10)fsin((float10)_DAT_004a21f4 * (float10)3.1415927 * (float10)0.004);
  fVar8 = (float10)_DAT_004a21e8 * (float10)param_2 * (float10)0.09 * fVar8 * (float10)0.5;
  if ((0.0 <= *(float *)(iVar6 + 0x84 + iVar7)) || (DAT_004a214c == '\0')) {
    fVar8 = -fVar8;
  }
  *(float *)(iVar6 + 0x8c + iVar7) = (float)fVar8;
  if (param_2 == 0.0) {
    fVar2 = *(float *)(DAT_004de6c8 + 0x7c + iVar7);
    if (_DAT_004a2eac == 0.0) {
      *(float *)(DAT_004de6c8 + 0x7c + iVar7) =
           *(float *)(DAT_004de6c8 + 0x7c + iVar7) - (fVar2 + fVar2) * fVar1;
      fVar2 = *(float *)(DAT_004de6c8 + 0x84 + iVar7);
      fVar2 = fVar2 + fVar2;
      goto LAB_004137cf;
    }
  }
  else {
    _DAT_004a21e8 = _DAT_004a21e8 + fVar1;
    if (1.0 < _DAT_004a21e8) {
      _DAT_004a21e8 = 1.0;
    }
    if (_DAT_004a2eb0 - _DAT_004a2eac < 1.0) {
      _DAT_004a21e8 = 1.0 - (_DAT_004a2eb0 - _DAT_004a2eac);
    }
    fVar2 = *(float *)(DAT_004de6c8 + 0x7c + iVar7);
  }
  *(float *)(DAT_004de6c8 + 0x7c + iVar7) = *(float *)(DAT_004de6c8 + 0x7c + iVar7) - fVar2 * fVar1;
  fVar2 = *(float *)(DAT_004de6c8 + 0x84 + iVar7);
LAB_004137cf:
  *(float *)(DAT_004de6c8 + 0x84 + iVar7) = *(float *)(DAT_004de6c8 + 0x84 + iVar7) - fVar2 * fVar1;
  lVar10 = __ftol();
  if ((int)lVar10 < 0xb) {
    DAT_004a2144 = (int)lVar10;
    return;
  }
  DAT_004a2144 = 10;
  return;
}


