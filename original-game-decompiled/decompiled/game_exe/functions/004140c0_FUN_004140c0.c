
/* ==== FUN_004140c0 @ 004140c0 ==== 
 * signature: undefined __cdecl FUN_004140c0(int param_1)
 * body: 004140c0-00414755
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004140c0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  longlong lVar11;
  float local_10;
  float local_c;
  
  fVar9 = FUN_00442180(0x4de758);
  fVar1 = (float)fVar9;
  iVar8 = param_1 * 0x6c;
  *(float *)(&DAT_004a0a60 + iVar8) = *(float *)(&DAT_004a0a60 + iVar8) * -1.0;
  iVar7 = (&DAT_004a0a28)[param_1 * 0x1b];
  if (*(int *)(&DAT_004a0a6c + iVar8) == 0) {
    pfVar5 = (float *)(iVar7 * 0xb0 + 0x8c + DAT_004de6c8);
    local_c = *(float *)(iVar7 * 0xb0 + 0x8c + DAT_004de6c8) * 10.0;
    *pfVar5 = *pfVar5 - local_c * fVar1;
    iVar4 = DAT_004d5c84;
    if (*(int *)(&DAT_004a0a6c + iVar8) == 0) {
      *(undefined4 *)(&DAT_004a0a78 + iVar8) = 0;
      *(undefined4 *)(&DAT_004a0a7c + iVar8) = 0;
      *(undefined4 *)(&DAT_004a0a74 + iVar8) = 0;
      if (iVar4 == 0) {
        local_c = *(float *)(iVar7 * 0xb0 + 0x7c + DAT_004de6c8) * 5.0;
      }
      else {
        local_c = *(float *)(iVar7 * 0xb0 + 0x7c + DAT_004de6c8) * 10.0;
      }
      pfVar5 = (float *)(iVar7 * 0xb0 + 0x7c + DAT_004de6c8);
      *pfVar5 = *pfVar5 - local_c * fVar1;
    }
  }
  iVar4 = DAT_004de6c8;
  iVar7 = iVar7 * 0xb0;
  fVar3 = ABS(*(float *)(DAT_004de6c8 + 0x84 + iVar7));
  if ((2.0 <= fVar3) || (2.0 <= ABS(*(float *)(DAT_004de6c8 + 0x7c + iVar7)))) {
    fVar9 = (float10)*(float *)(&DAT_004a1cc0 + DAT_004d5bec * 0x7c);
  }
  else {
    fVar9 = (float10)fsin(ABS((float10)3.1415927 * (float10)*(float *)(DAT_004de6c8 + 0x84 + iVar7)
                              * (float10)0.25));
    fVar9 = fVar9 * (float10)*(float *)(&DAT_004a1cc0 + DAT_004d5bec * 0x7c);
  }
  fVar10 = (float10)*(float *)(&DAT_004a0a60 + iVar8) * (float10)0.5 * (float10)6.2831855 *
           (float10)0.0027777778;
  if (fVar10 <= (float10)6.2831855) {
    if (fVar10 < (float10)0.0) {
      fVar10 = fVar10 - (float10)-6.2831855;
    }
  }
  else {
    fVar10 = fVar10 - (float10)6.2831855;
  }
  fVar10 = (float10)fsin(fVar10);
  fVar2 = (float)(fVar9 * (float10)fVar1 * (float10)_DAT_00483708 *
                  (float10)*(float *)(&DAT_004a0a60 + iVar8) +
                 (float10)_DAT_00483708 *
                 (float10)fVar1 *
                 (float10)*(float *)(DAT_004de6c8 + 0x84 + iVar7) * (float10)50.0 * fVar10);
  lVar11 = __ftol();
  uVar6 = (int)(uint)lVar11 >> 0x1f;
  local_10 = (float)((((uint)lVar11 ^ uVar6) - uVar6 & 0xfff ^ uVar6) - uVar6);
  if ((int)local_10 < 0) {
    local_10 = (float)((int)local_10 + 0x1000);
  }
  if ((*(int *)(&DAT_004a0a6c + iVar8) == 0) && (*(float *)(&DAT_004a0a74 + iVar8) == 0.0)) {
    local_10 = 10.0 - fVar3 * 0.15;
    if (local_10 < 2.5) {
      local_10 = 2.5;
    }
    if ((extraout_ST0 <= (float10)0.0) || ((float10)6.2831855 <= extraout_ST0)) {
      if (0.0 <= *(float *)(iVar4 + 0x84 + iVar7)) {
        fVar2 = fVar2 * local_10;
      }
      else {
        fVar2 = *(float *)(&DAT_004a0a60 + iVar8) * -0.004;
      }
      *(float *)(iVar4 + 0x8c + iVar7) = *(float *)(iVar4 + 0x8c + iVar7) - fVar2;
      pfVar5 = (float *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9 + 0x7c);
      fVar9 = FUN_00442180(0x4de758);
      *pfVar5 = (float)(fVar9 * (float10)*(float *)(&DAT_004a1cbc + DAT_004d5bec * 0x7c) *
                        (float10)*(float *)(&DAT_004a0a60 + iVar8) + (float10)*pfVar5);
      *(float *)(DAT_004de6c8 + 0x84 + iVar7) =
           *(float *)(DAT_004de6c8 + 0x84 + iVar7) - local_c * fVar1 * 0.5;
    }
    else if ((10.0 <= *(float *)(iVar4 + 0x84 + iVar7)) || (DAT_004a2144 == 0)) {
      pfVar5 = (float *)(iVar4 + 0x8c + iVar7);
      if (0.0 <= *(float *)(iVar4 + 0x84 + iVar7)) {
        fVar3 = *pfVar5 - fVar2 * local_10;
      }
      else {
        fVar3 = fVar2 * local_10 + *pfVar5;
      }
      *pfVar5 = fVar3;
      pfVar5 = (float *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9 + 0x7c);
      fVar9 = FUN_00442180(0x4de758);
      *pfVar5 = (float)((float10)*pfVar5 -
                       fVar9 * (float10)*(float *)(&DAT_004a1cbc + DAT_004d5bec * 0x7c) *
                       (float10)*(float *)(&DAT_004a0a60 + iVar8));
    }
    else {
      pfVar5 = (float *)(iVar4 + 0x8c + iVar7);
      if (0.0 <= *(float *)(iVar4 + 0x84 + iVar7)) {
        fVar3 = *pfVar5 - fVar2 * local_10;
      }
      else {
        fVar3 = fVar2 * local_10 + *pfVar5;
      }
      *pfVar5 = fVar3;
      pfVar5 = (float *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9 + 0x7c);
      fVar9 = FUN_00442180(0x4de758);
      *pfVar5 = (float)(fVar9 * (float10)*(float *)(&DAT_004a1cbc + DAT_004d5bec * 0x7c) *
                        (float10)*(float *)(&DAT_004a0a60 + iVar8) + (float10)*pfVar5);
    }
    fVar9 = (float10)*(float *)(DAT_004de6c8 + 0x8c + iVar7) * (float10)fVar1;
    pfVar5 = (float *)(DAT_004de6c8 + 0x7c + iVar7);
    fVar10 = (float10)fcos(fVar9);
    fVar9 = (float10)fsin(fVar9);
    fVar9 = (float10)*(float *)(DAT_004de6c8 + 0x7c + iVar7) * fVar10 -
            fVar9 * (float10)*(float *)(DAT_004de6c8 + 0x84 + iVar7);
    if (DAT_004d5c84 == 0) {
      *pfVar5 = (float)(fVar9 * (float10)0.8);
    }
    else {
      *pfVar5 = (float)fVar9;
    }
  }
  else {
    if (*(float *)(&DAT_004a0a7c + iVar8) == 0.0) {
      *(float *)(&DAT_004a0a7c + iVar8) = (float)(int)local_10 * 0.00024414062 * 6.2831855;
    }
    fVar3 = *(float *)(&DAT_004a0a74 + iVar8);
    *(float *)(&DAT_004a0a74 + iVar8) = fVar1 + fVar3;
    if (1.0 < fVar1 + fVar3) {
      *(undefined4 *)(&DAT_004a0a74 + iVar8) = 0x3f800000;
    }
    fVar3 = *(float *)(iVar4 + 0x84 + iVar7);
    fVar9 = (float10)*(float *)(iVar4 + 0x7c + iVar7);
    fVar9 = SQRT((float10)fVar3 * (float10)fVar3 + fVar9 * fVar9);
    if (fVar9 <= (float10)1.0) {
      *(undefined4 *)(iVar4 + 0x7c + iVar7) = 0;
      *(undefined4 *)(DAT_004de6c8 + 0x84 + iVar7) = 0;
      *(undefined4 *)(DAT_004de6c8 + 0x8c + iVar7) = 0;
    }
    else {
      fVar9 = (float10)fsin(fVar9 * (float10)3.1415927 * (float10)0.004);
      if (param_1 < 3) {
        fVar10 = (float10)0.5;
      }
      else {
        fVar10 = (float10)1.25;
      }
      fVar10 = (float10)*(float *)(&DAT_004a0a74 + iVar8) *
               (float10)*(float *)(&DAT_004a0a60 + iVar8) * (float10)0.17999999 * fVar9 * fVar10;
      fVar3 = (float)fVar10;
      if ((0.0 <= *(float *)(iVar4 + 0x84 + iVar7)) || (DAT_004a214c == '\0')) {
        fVar10 = -fVar10;
      }
      *(float *)(iVar4 + 0x8c + iVar7) = (float)fVar10;
      fVar9 = FUN_00442180(0x4de758);
      *(float *)(&DAT_004a0a78 + iVar8) =
           (float)(fVar9 * (float10)fVar3 + (float10)*(float *)(&DAT_004a0a78 + iVar8));
      if (param_1 < 3) {
        fVar3 = *(float *)(DAT_004de6c8 + 0x7c + iVar7);
        if (*(float *)(&DAT_004a0a60 + iVar8) == 0.0) {
          *(float *)(DAT_004de6c8 + 0x7c + iVar7) =
               *(float *)(DAT_004de6c8 + 0x7c + iVar7) - (fVar3 + fVar3) * fVar1;
          fVar3 = *(float *)(DAT_004de6c8 + 0x84 + iVar7);
          fVar3 = fVar3 + fVar3;
        }
        else {
          *(float *)(DAT_004de6c8 + 0x7c + iVar7) =
               *(float *)(DAT_004de6c8 + 0x7c + iVar7) - fVar3 * fVar1;
          fVar3 = *(float *)(DAT_004de6c8 + 0x84 + iVar7);
        }
      }
      else {
        *(float *)(DAT_004de6c8 + 0x7c + iVar7) =
             *(float *)(DAT_004de6c8 + 0x7c + iVar7) -
             *(float *)(DAT_004de6c8 + 0x7c + iVar7) * 3.0 * fVar1;
        fVar3 = *(float *)(DAT_004de6c8 + 0x84 + iVar7) * 3.0;
      }
      *(float *)(DAT_004de6c8 + 0x84 + iVar7) =
           *(float *)(DAT_004de6c8 + 0x84 + iVar7) - fVar3 * fVar1;
    }
  }
  *(float *)(&DAT_004a0a60 + iVar8) = *(float *)(&DAT_004a0a60 + iVar8) * -1.0;
  return;
}


