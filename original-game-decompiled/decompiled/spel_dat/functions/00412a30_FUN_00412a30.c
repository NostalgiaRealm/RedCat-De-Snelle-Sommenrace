
/* ==== FUN_00412a30 @ 00412a30 ==== 
 * signature: undefined __cdecl FUN_00412a30(int param_1)
 * body: 00412a30-00412bf4
 */

void __cdecl FUN_00412a30(int param_1)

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
  float unaff_EDI;
  float10 fVar15;
  float10 fVar16;
  longlong lVar17;
  
  fVar6 = *(float *)(&DAT_004cb86c + DAT_005005b4 * 0x18);
  fVar7 = *(float *)(&DAT_004cb868 + DAT_005005b4 * 0x18);
  iVar14 = param_1 * 0xc4;
  pfVar1 = (float *)(iVar14 + 0x90 + DAT_00509728);
  iVar13 = DAT_005304e8 + *(int *)(iVar14 + 0xc + DAT_00509728) * 0xa9;
  fVar8 = *(float *)(iVar13 + 0x50);
  fVar9 = *(float *)(iVar13 + 0x54);
  fVar10 = *(float *)(iVar13 + 0x58);
  fVar11 = *pfVar1;
  fVar12 = pfVar1[2];
  lVar17 = __ftol();
  iVar13 = ((uint)lVar17 & DAT_004c2d20) * 4;
  fVar2 = *(float *)(iVar13 + DAT_00530580);
  fVar3 = *(float *)(iVar13 + DAT_00530538);
  fVar4 = *(float *)(iVar13 + DAT_00530538);
  fVar5 = *(float *)(iVar13 + DAT_00530580);
  fVar15 = FUN_00464af0(0x509578);
  fVar2 = (float)(fVar15 * (float10)(fVar2 * fVar11 - fVar3 * fVar12) * (float10)10.0 +
                 (float10)fVar8);
  fVar15 = FUN_00464af0(0x509578);
  fVar3 = (float)(fVar15 * (float10)(fVar5 * fVar12 + fVar4 * fVar11) * (float10)10.0 +
                 (float10)fVar10);
  iVar13 = FUN_0046bea0(&DAT_0050ab18,*(int *)(iVar14 + 0x1c + DAT_00509728),fVar2,fVar9,fVar3,
                        unaff_EDI);
  fVar15 = FUN_00469410(DAT_0050b428 + *(int *)(DAT_0050ab1c + iVar13 * 4) * 0x984,fVar2,fVar3);
  fVar2 = *(float *)(iVar14 + 0x94 + DAT_00509728);
  pfVar1 = (float *)(iVar14 + 0x94 + DAT_00509728);
  fVar16 = FUN_00464af0(0x509578);
  *pfVar1 = (float)(fVar16 * (float10)(-(fVar7 * fVar2) - (fVar9 - (float)fVar15) * fVar6) +
                   (float10)*pfVar1);
  if (((float)fVar15 + 2.0 < fVar9) && (param_1 == DAT_005005b0)) {
    DAT_004cb844 = 0;
  }
  return;
}


