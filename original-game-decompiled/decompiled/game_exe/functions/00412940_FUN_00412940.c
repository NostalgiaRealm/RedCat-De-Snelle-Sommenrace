
/* ==== FUN_00412940 @ 00412940 ==== 
 * signature: undefined __cdecl FUN_00412940(int param_1)
 * body: 00412940-00412b6e
 */

void __cdecl FUN_00412940(int param_1)

{
  float *pfVar1;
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
  float10 fVar15;
  longlong lVar16;
  
  fVar6 = *(float *)(&DAT_004a1b68 + DAT_004d5bec * 0x18);
  fVar7 = *(float *)(&DAT_004a1b6c + DAT_004d5bec * 0x18);
  iVar13 = param_1 * 0xb0;
  pfVar1 = (float *)(DAT_004de6c8 + 0x7c + iVar13);
  iVar14 = DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar13) * 0xa9;
  fVar8 = *(float *)(iVar14 + 0x50);
  fVar9 = *(float *)(iVar14 + 0x54);
  fVar10 = *(float *)(iVar14 + 0x58);
  fVar11 = *pfVar1;
  fVar12 = pfVar1[2];
  lVar16 = __ftol();
  iVar14 = ((uint)lVar16 & DAT_00496294) * 4;
  fVar2 = *(float *)(DAT_00505558 + iVar14);
  fVar3 = *(float *)(DAT_00505510 + iVar14);
  fVar4 = *(float *)(DAT_00505510 + iVar14);
  fVar5 = *(float *)(DAT_00505558 + iVar14);
  fVar15 = FUN_00442180(0x4de758);
  fVar2 = (float)((float10)fVar8 -
                 fVar15 * (float10)(fVar2 * fVar11 - fVar3 * fVar12) * (float10)-10.0);
  fVar15 = FUN_00442180(0x4de758);
  fVar3 = (float)((float10)fVar10 -
                 fVar15 * (float10)(fVar5 * fVar12 + fVar4 * fVar11) * (float10)-10.0);
  iVar14 = FUN_00445da0(&DAT_004dfb10,*(int *)(DAT_004de6c8 + 0x18 + iVar13),fVar2,fVar9,fVar3);
  fVar15 = FUN_004434b0(DAT_004e03c8 + *(int *)(DAT_004dfb14 + iVar14 * 4) * 0x184,fVar2,fVar3);
  fVar2 = (float)fVar15;
  fVar3 = *(float *)(DAT_004de6c8 + 0x80 + iVar13);
  pfVar1 = (float *)(DAT_004de6c8 + 0x80 + iVar13);
  fVar15 = FUN_00442180(0x4de758);
  *pfVar1 = (float)(fVar15 * (float10)(-(fVar6 * fVar3) - (fVar9 - fVar2) * fVar7) +
                   (float10)*pfVar1);
  pfVar1 = (float *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar13) * 0xa9 + 0x54);
  fVar15 = FUN_00442180(0x4de758);
  *pfVar1 = (float)(fVar15 * (float10)*(float *)(DAT_004de6c8 + 0x80 + iVar13) + (float10)*pfVar1);
  if (fVar9 < fVar2 - 0.5) {
    *(float *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar13) * 0xa9 + 0x54) = fVar2 - 0.5;
  }
  if ((fVar2 - -2.0 < fVar9) && (param_1 == DAT_004d5be8)) {
    DAT_004a2144 = 0;
  }
  return;
}


