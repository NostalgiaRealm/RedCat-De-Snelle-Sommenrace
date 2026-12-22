
/* ==== FUN_0040541e @ 0040541e ==== 
 * signature: undefined1 * __fastcall FUN_0040541e(char * param_1, int param_2)
 * body: 0040541e-0040541f
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 * __fastcall FUN_0040541e(char *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  char cVar5;
  int in_EAX;
  int iVar6;
  char *pcVar7;
  float *pfVar8;
  undefined *puVar9;
  float *pfVar10;
  undefined *puVar11;
  int *piVar12;
  byte bVar13;
  int *piVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  int unaff_EBX;
  int iVar18;
  float *pfVar19;
  int unaff_EBP;
  int iVar20;
  int *piVar21;
  char *unaff_EDI;
  undefined1 **ppuVar22;
  undefined1 *puStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  char ***pppcStack_2c;
  char **ppcStack_28;
  char *pcStack_24;
  char *pcStack_20;
  int aiStack_1c [3];
  char *pcStack_10;
  char *pcStack_c;
  int iStack_8;
  
  puVar1 = (uint *)(unaff_EDI + 0x40);
  bVar13 = (byte)param_1;
  *puVar1 = *puVar1 >> (bVar13 & 0x1f) | *puVar1 << 0x20 - (bVar13 & 0x1f);
  *(char *)(unaff_EBP + 0x1900404f) = *(char *)(unaff_EBP + 0x1900404f) + (char)((uint)in_EAX >> 8);
  cVar16 = (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBP + 0x50) = *(char *)(unaff_EBP + 0x50) + cVar16;
  iStack_8 = in_EAX + 2;
  cVar15 = (char)param_2;
  unaff_EDI[-0x46ffbfb0] = unaff_EDI[-0x46ffbfb0] + cVar15;
  *(char *)(in_EAX + 3) = *(char *)(in_EAX + 3) + cVar15;
  cVar17 = (char)unaff_EBX;
  cRam31004051 = cRam31004051 + cVar17;
  cVar5 = (char)((uint)unaff_EBX >> 8);
  *param_1 = *param_1 + cVar5;
  *param_1 = *param_1 + cVar5;
  *param_1 = *param_1 + cVar5;
  *(char *)(unaff_EBP + -0x7affbfaf) = *(char *)(unaff_EBP + -0x7affbfaf) + cVar17;
  iVar6 = in_EAX + 9;
  cVar5 = (char)iVar6;
  iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),CONCAT11((char)((uint)iVar6 >> 8) + bVar13,cVar5));
  ppcStack_28 = &pcStack_24;
  *unaff_EDI = *unaff_EDI + cVar15;
  pppcStack_2c = &ppcStack_28;
  *unaff_EDI = *unaff_EDI + cVar15;
  puStack_30 = (undefined1 *)&pppcStack_2c;
  *unaff_EDI = *unaff_EDI + cVar15;
  *(char *)(iVar6 + 0x70004056) = *(char *)(iVar6 + 0x70004056) + bVar13;
  puStack_38 = (undefined1 *)&iStack_34;
  unaff_EDI[0x17004052] = unaff_EDI[0x17004052] + cVar16;
  ppuVar22 = &puStack_38;
  *unaff_EDI = *unaff_EDI + cVar15;
  *unaff_EDI = *unaff_EDI + cVar15;
  pcVar7 = (char *)(unaff_EBX + 0x53840040 + param_2 * 2);
  *pcVar7 = *pcVar7 + cVar5 + '\b';
  pcVar7 = (char *)(iVar6 + 9);
  *pcVar7 = *pcVar7 + (char)((uint)pcVar7 >> 8);
  pcVar7 = (char *)(iVar6 + 10);
  *pcVar7 = *pcVar7 + (char)((uint)pcVar7 >> 8);
  pcVar7 = (char *)(iVar6 + 0xb);
  *pcVar7 = *pcVar7 + (char)((uint)pcVar7 >> 8);
  pcVar7 = (char *)(iVar6 + 0xc);
  *pcVar7 = *pcVar7 + (char)((uint)pcVar7 >> 8);
  *unaff_EDI = *unaff_EDI + cVar15;
  *unaff_EDI = *unaff_EDI + cVar15;
  *unaff_EDI = *unaff_EDI + cVar15;
  *unaff_EDI = *unaff_EDI + cVar15;
  pcVar7 = (char *)(CONCAT31((int3)((uint)unaff_EBX >> 8),cVar17 * '\x02') + 0x555314ec);
  *pcVar7 = *pcVar7 + cVar5 + '\x13';
  iStack_34 = param_2;
  pcStack_24 = param_1;
  pcStack_20 = param_1;
  aiStack_1c[0] = param_2;
  aiStack_1c[1] = param_2;
  aiStack_1c[2] = param_2;
  pcStack_10 = param_1;
  pcStack_c = param_1;
  FUN_00461040(s_ENTERING_race_lane____0048192c);
  iVar6 = *(int *)(DAT_004a1080 + 0x24 + *(int *)(unaff_EBX * 0xb0 + 0xc + DAT_004de6c8) * 0x6c);
  if (unaff_EBX < 1) {
    FUN_004611f0(s_No_LANES____00481944);
  }
  uVar2 = unaff_EBX * 4;
  pfVar8 = (float *)FUN_0046cf20(uVar2);
  puVar9 = (undefined *)FUN_0046cf20(uVar2);
  pfVar10 = (float *)FUN_0046cf20(uVar2);
  puVar11 = (undefined *)FUN_0046cf20(uVar2);
  piVar12 = (int *)FUN_0046cf20(uVar2);
  FUN_00461040(s__d_lanes__00481950);
  iVar18 = 0;
  if (0 < unaff_EBX) {
    iVar20 = 0;
    pfVar19 = pfVar8;
    do {
      *pfVar19 = (float)*(int *)((int)&ppcStack_28 + iVar20);
      *(undefined4 *)(((int)puVar9 - (int)pfVar8) + (int)pfVar19) =
           *(undefined4 *)((int)&pppcStack_2c + iVar20);
      FUN_00461040(s_Lane__d__value____d__0048195c);
      iVar18 = iVar18 + 1;
      iVar20 = iVar20 + 0x20;
      pfVar19 = pfVar19 + 1;
    } while (iVar18 < unaff_EBX);
  }
  iVar18 = 0;
  if (0 < unaff_EBX) {
    iVar20 = 0;
    pfVar19 = pfVar10;
    do {
      *pfVar19 = (float)*(int *)((int)aiStack_1c + iVar20);
      *(undefined4 *)(((int)puVar11 - (int)pfVar10) + (int)pfVar19) =
           *(undefined4 *)((int)aiStack_1c + iVar20 + -4);
      FUN_00461040(s_Lane__d__value____d__00481974);
      iVar18 = iVar18 + 1;
      iVar20 = iVar20 + 0x20;
      pfVar19 = pfVar19 + 1;
    } while (iVar18 < unaff_EBX);
  }
  iVar18 = 0;
  iVar20 = 0;
  if (0 < unaff_EBX) {
    piVar14 = piVar12;
    pfVar19 = pfVar10;
    do {
      if (*pfVar19 == 0.0) {
        *piVar14 = iVar20;
        iVar18 = iVar18 + 1;
        piVar14 = piVar14 + 1;
      }
      if ((0.0 < *pfVar19) &&
         (*(float *)(DAT_004a10c8 + 0x1c + iVar6 * 0x2c) <
          *(float *)((int)pfVar19 + ((int)puVar11 - (int)pfVar10)))) {
        *piVar14 = iVar20;
        iVar18 = iVar18 + 1;
        piVar14 = piVar14 + 1;
      }
      iVar20 = iVar20 + 1;
      pfVar19 = pfVar19 + 1;
    } while (iVar20 < unaff_EBX);
  }
  iVar20 = 0;
  piVar14 = piVar12;
  piVar21 = piVar12;
  if (0 < iVar18) {
    do {
      iVar3 = *piVar21;
      if (pfVar8[iVar3] == 0.0) {
        *piVar14 = iVar3;
        iVar20 = iVar20 + 1;
        piVar14 = piVar14 + 1;
      }
      if (((0.0 < pfVar8[iVar3]) && (pfVar8[iVar3] < 3.0)) &&
         (*(float *)(DAT_004a10c8 + 0x24 + iVar6 * 0x2c) < *(float *)(puVar9 + iVar3 * 4))) {
        *piVar14 = iVar3;
        iVar20 = iVar20 + 1;
        piVar14 = piVar14 + 1;
      }
      iVar18 = iVar18 + -1;
      piVar21 = piVar21 + 1;
    } while (iVar18 != 0);
  }
  if (iVar20 != 0) {
    iVar20 = iVar20 + -1;
    ppuVar22 = (undefined1 **)piVar12[iVar20];
    piVar14 = piVar12;
    if (0 < iVar20) {
      do {
        puVar4 = (undefined1 *)*piVar14;
        if (((pfVar8[(int)ppuVar22] == 1.0) || (pfVar8[(int)ppuVar22] == 2.0)) &&
           ((pfVar8[(int)puVar4] == pfVar8[(int)ppuVar22] &&
            (*(float *)(puVar9 + (int)ppuVar22 * 4) < *(float *)(puVar9 + (int)puVar4 * 4))))) {
          ppuVar22 = (undefined1 **)puVar4;
        }
        if (pfVar8[(int)puVar4] < pfVar8[(int)ppuVar22]) {
          ppuVar22 = (undefined1 **)puVar4;
        }
        iVar20 = iVar20 + -1;
        piVar14 = piVar14 + 1;
      } while (iVar20 != 0);
    }
  }
  FUN_00461040(s_Picked_lane__d__0048198c);
  FUN_0046cd30((undefined *)pfVar8);
  FUN_0046cd30(puVar9);
  FUN_0046cd30((undefined *)pfVar10);
  FUN_0046cd30(puVar11);
  FUN_0046cd30((undefined *)piVar12);
  return (undefined1 *)ppuVar22;
}


