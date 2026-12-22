
/* ==== FUN_0041660d @ 0041660d ==== 
 * signature: undefined4 __stdcall FUN_0041660d(int param_1)
 * body: 0041660d-0041660f
 */

undefined4 FUN_0041660d(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int iVar13;
  float unaff_EDI;
  float10 fVar14;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  int iStack_74;
  float afStack_70 [6];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  int iStack_40;
  int iStack_3c;
  float fStack_38;
  float afStack_34 [4];
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  float fStack_8;
  int iStack_4;
  
  iVar13 = param_1 * 0xc4;
  iVar8 = FUN_004661d0(DAT_00509728 + iVar13);
  iVar8 = DAT_00530790 + iVar8 * 0xbc;
  afStack_34[0] = *(float *)(iVar8 + 0x10);
  afStack_34[1] = *(float *)(iVar8 + 0x14);
  afStack_34[2] = *(float *)(iVar8 + 0x60) + 13.0;
  afStack_34[3] = *(float *)(iVar8 + 0x58);
  uStack_24 = *(undefined4 *)(iVar8 + 0x14);
  fStack_20 = *(float *)(iVar8 + 0x60) + 13.0;
  uStack_1c = *(undefined4 *)(iVar8 + 0x10);
  uStack_18 = *(undefined4 *)(iVar8 + 0x14);
  fStack_14 = *(float *)(iVar8 + 0x18) - 13.0;
  uStack_10 = *(undefined4 *)(iVar8 + 0x58);
  uStack_c = *(undefined4 *)(iVar8 + 0x14);
  fStack_8 = *(float *)(iVar8 + 0x18) - 13.0;
  iVar8 = 0;
  iStack_74 = *(int *)(DAT_00509728 + 0xc + iVar13) * 0xa9;
  do {
    pfVar11 = (float *)((int)afStack_70 + iVar8);
    pfVar9 = (float *)FUN_004761e0(&fStack_80,(float *)((int)afStack_34 + iVar8),
                                   iStack_74 + 0x10 + DAT_005304e8);
    *pfVar11 = *pfVar9;
    fVar1 = pfVar9[2];
    *(float *)((int)afStack_70 + iVar8 + 4) = pfVar9[1];
    *(float *)((int)afStack_70 + iVar8 + 8) = fVar1;
    iVar2 = *(int *)(DAT_00509728 + 0xc + iVar13);
    iVar3 = *(int *)(DAT_00509728 + 0x1c + iVar13);
    iVar10 = DAT_005304e8 + iVar2 + 0x50 + iVar2 * 0xa8;
    *pfVar11 = *(float *)(DAT_005304e8 + iVar2 + 0x50 + iVar2 * 0xa8) + *pfVar11;
    *(float *)((int)afStack_70 + iVar8 + 4) =
         *(float *)(iVar10 + 4) + *(float *)((int)afStack_70 + iVar8 + 4);
    *(float *)((int)afStack_70 + iVar8 + 8) =
         *(float *)(iVar10 + 8) + *(float *)((int)afStack_70 + iVar8 + 8);
    iVar10 = FUN_0046bea0(&DAT_0050ab18,iVar3,*pfVar11,*(float *)((int)afStack_70 + iVar8 + 4),
                          *(undefined4 *)((int)afStack_70 + iVar8 + 8),unaff_EDI);
    FUN_0046a880((void *)(iVar10 * 0x984 + DAT_0050b428),(float *)*pfVar11,
                 *(undefined4 *)((int)afStack_70 + iVar8 + 4),
                 *(float *)((int)afStack_70 + iVar8 + 8),&iStack_4,&iStack_3c,&iStack_40);
    fVar14 = FUN_0046aa60(iVar10 * 0x984 + DAT_0050b428,*pfVar11,
                          *(undefined4 *)((int)afStack_70 + iVar8 + 4),
                          *(float *)((int)afStack_70 + iVar8 + 8),iStack_3c,iStack_40);
    *(float *)((int)afStack_70 + iVar8 + 4) = (float)fVar14;
    iVar8 = iVar8 + 0xc;
  } while (iVar8 < 0x30);
  *(float *)(DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + iVar13) * 0xa9 + 0x54) =
       fStack_48 + fStack_54 + afStack_70[4] + afStack_70[1];
  iVar8 = *(int *)(DAT_00509728 + 0xc + iVar13);
  *(float *)(DAT_005304e8 + iVar8 + 0x54 + iVar8 * 0xa8) =
       *(float *)(DAT_005304e8 + iVar8 + 0x54 + iVar8 * 0xa8) * 0.25;
  fStack_a4 = (afStack_70[3] - fStack_4c) + (afStack_70[0] - fStack_58);
  fStack_a0 = (afStack_70[4] - fStack_48) + (afStack_70[1] - fStack_54);
  fStack_9c = (afStack_70[5] - fStack_44) + (afStack_70[2] - fStack_50);
  fStack_7c = fStack_48 - fStack_54;
  fStack_78 = fStack_44 - fStack_50;
  fVar1 = (fStack_4c - fStack_58) + (afStack_70[3] - afStack_70[0]);
  fVar6 = fStack_7c + (afStack_70[4] - afStack_70[1]);
  fVar7 = fStack_78 + (afStack_70[5] - afStack_70[2]);
  fStack_98 = fStack_a0 * fVar7 - fStack_9c * fVar6;
  fStack_94 = fStack_9c * fVar1 - fStack_a4 * fVar7;
  fStack_90 = fStack_a4 * fVar6 - fStack_a0 * fVar1;
  fStack_8c = fStack_98;
  fStack_88 = fStack_94;
  fStack_84 = fStack_90;
  fVar14 = (float10)FUN_00405e80();
  fStack_38 = (float)SQRT(fVar14);
  pfVar11 = (float *)FUN_00416b60(&fStack_80,&fStack_a4,fStack_38);
  fStack_a4 = *pfVar11;
  fStack_a0 = pfVar11[1];
  fStack_9c = pfVar11[2];
  fVar14 = (float10)FUN_00405e80();
  fVar14 = SQRT(fVar14);
  puVar12 = (undefined4 *)
            FUN_00405e60(&fStack_80,(float)((float10)fStack_8c / fVar14),
                         (float)((float10)fStack_88 / fVar14),(float)((float10)fStack_84 / fVar14));
  fStack_8c = (float)*puVar12;
  fStack_88 = (float)puVar12[1];
  fStack_84 = (float)puVar12[2];
  fVar14 = (float10)FUN_00405e80();
  fVar14 = SQRT(fVar14);
  puVar12 = (undefined4 *)
            FUN_00405e60(&fStack_80,(float)((float10)fVar1 / fVar14),
                         (float)((float10)fVar6 / fVar14),(float)((float10)fVar7 / fVar14));
  uVar4 = puVar12[1];
  uVar5 = puVar12[2];
  *(undefined4 *)(iStack_74 + 0x10 + DAT_005304e8) = *puVar12;
  *(undefined4 *)(iStack_74 + 0x14 + DAT_005304e8) = uVar4;
  *(undefined4 *)(iStack_74 + 0x18 + DAT_005304e8) = uVar5;
  *(float *)(iStack_74 + 0x20 + DAT_005304e8) = fStack_8c;
  *(float *)(iStack_74 + 0x24 + DAT_005304e8) = fStack_88;
  *(float *)(iStack_74 + 0x28 + DAT_005304e8) = fStack_84;
  *(float *)(iStack_74 + 0x30 + DAT_005304e8) = fStack_a4;
  *(float *)(iStack_74 + 0x34 + DAT_005304e8) = fStack_a0;
  *(float *)(iStack_74 + 0x38 + DAT_005304e8) = fStack_9c;
  return 0;
}


