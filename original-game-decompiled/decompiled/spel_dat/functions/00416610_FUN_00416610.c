
/* ==== FUN_00416610 @ 00416610 ==== 
 * signature: undefined4 __cdecl FUN_00416610(int param_1)
 * body: 00416610-00416b2d
 */

undefined4 __cdecl FUN_00416610(int param_1)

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
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  int local_74;
  float local_70 [6];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_40;
  int local_3c;
  float local_38;
  float local_34 [4];
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  int local_4;
  
  iVar13 = param_1 * 0xc4;
  iVar8 = FUN_004661d0(DAT_00509728 + iVar13);
  iVar8 = DAT_00530790 + iVar8 * 0xbc;
  local_34[0] = *(float *)(iVar8 + 0x10);
  local_34[1] = *(float *)(iVar8 + 0x14);
  local_34[2] = *(float *)(iVar8 + 0x60) + 13.0;
  local_34[3] = *(float *)(iVar8 + 0x58);
  local_24 = *(undefined4 *)(iVar8 + 0x14);
  local_20 = *(float *)(iVar8 + 0x60) + 13.0;
  local_1c = *(undefined4 *)(iVar8 + 0x10);
  local_18 = *(undefined4 *)(iVar8 + 0x14);
  local_14 = *(float *)(iVar8 + 0x18) - 13.0;
  local_10 = *(undefined4 *)(iVar8 + 0x58);
  local_c = *(undefined4 *)(iVar8 + 0x14);
  local_8 = *(float *)(iVar8 + 0x18) - 13.0;
  iVar8 = 0;
  local_74 = *(int *)(DAT_00509728 + 0xc + iVar13) * 0xa9;
  do {
    pfVar11 = (float *)((int)local_70 + iVar8);
    pfVar9 = (float *)FUN_004761e0(&local_80,(float *)((int)local_34 + iVar8),
                                   local_74 + 0x10 + DAT_005304e8);
    *pfVar11 = *pfVar9;
    fVar1 = pfVar9[2];
    *(float *)((int)local_70 + iVar8 + 4) = pfVar9[1];
    *(float *)((int)local_70 + iVar8 + 8) = fVar1;
    iVar2 = *(int *)(DAT_00509728 + 0xc + iVar13);
    iVar3 = *(int *)(DAT_00509728 + 0x1c + iVar13);
    iVar10 = DAT_005304e8 + iVar2 + 0x50 + iVar2 * 0xa8;
    *pfVar11 = *(float *)(DAT_005304e8 + iVar2 + 0x50 + iVar2 * 0xa8) + *pfVar11;
    *(float *)((int)local_70 + iVar8 + 4) =
         *(float *)(iVar10 + 4) + *(float *)((int)local_70 + iVar8 + 4);
    *(float *)((int)local_70 + iVar8 + 8) =
         *(float *)(iVar10 + 8) + *(float *)((int)local_70 + iVar8 + 8);
    iVar10 = FUN_0046bea0(&DAT_0050ab18,iVar3,*pfVar11,*(float *)((int)local_70 + iVar8 + 4),
                          *(undefined4 *)((int)local_70 + iVar8 + 8),unaff_EDI);
    FUN_0046a880((void *)(iVar10 * 0x984 + DAT_0050b428),(float *)*pfVar11,
                 *(undefined4 *)((int)local_70 + iVar8 + 4),*(float *)((int)local_70 + iVar8 + 8),
                 &local_4,&local_3c,&local_40);
    fVar14 = FUN_0046aa60(iVar10 * 0x984 + DAT_0050b428,*pfVar11,
                          *(undefined4 *)((int)local_70 + iVar8 + 4),
                          *(float *)((int)local_70 + iVar8 + 8),local_3c,local_40);
    *(float *)((int)local_70 + iVar8 + 4) = (float)fVar14;
    iVar8 = iVar8 + 0xc;
  } while (iVar8 < 0x30);
  *(float *)(DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + iVar13) * 0xa9 + 0x54) =
       local_48 + local_54 + local_70[4] + local_70[1];
  iVar8 = *(int *)(DAT_00509728 + 0xc + iVar13);
  *(float *)(DAT_005304e8 + iVar8 + 0x54 + iVar8 * 0xa8) =
       *(float *)(DAT_005304e8 + iVar8 + 0x54 + iVar8 * 0xa8) * 0.25;
  local_a4 = (local_70[3] - local_4c) + (local_70[0] - local_58);
  local_a0 = (local_70[4] - local_48) + (local_70[1] - local_54);
  local_9c = (local_70[5] - local_44) + (local_70[2] - local_50);
  local_7c = local_48 - local_54;
  local_78 = local_44 - local_50;
  fVar1 = (local_4c - local_58) + (local_70[3] - local_70[0]);
  fVar6 = local_7c + (local_70[4] - local_70[1]);
  fVar7 = local_78 + (local_70[5] - local_70[2]);
  local_98 = local_a0 * fVar7 - local_9c * fVar6;
  local_94 = local_9c * fVar1 - local_a4 * fVar7;
  local_90 = local_a4 * fVar6 - local_a0 * fVar1;
  local_8c = local_98;
  local_88 = local_94;
  local_84 = local_90;
  fVar14 = (float10)FUN_00405e80();
  local_38 = (float)SQRT(fVar14);
  pfVar11 = (float *)FUN_00416b60(&local_80,&local_a4,local_38);
  local_a4 = *pfVar11;
  local_a0 = pfVar11[1];
  local_9c = pfVar11[2];
  fVar14 = (float10)FUN_00405e80();
  fVar14 = SQRT(fVar14);
  puVar12 = (undefined4 *)
            FUN_00405e60(&local_80,(float)((float10)local_8c / fVar14),
                         (float)((float10)local_88 / fVar14),(float)((float10)local_84 / fVar14));
  local_8c = (float)*puVar12;
  local_88 = (float)puVar12[1];
  local_84 = (float)puVar12[2];
  fVar14 = (float10)FUN_00405e80();
  fVar14 = SQRT(fVar14);
  puVar12 = (undefined4 *)
            FUN_00405e60(&local_80,(float)((float10)fVar1 / fVar14),(float)((float10)fVar6 / fVar14)
                         ,(float)((float10)fVar7 / fVar14));
  uVar4 = puVar12[1];
  uVar5 = puVar12[2];
  *(undefined4 *)(local_74 + 0x10 + DAT_005304e8) = *puVar12;
  *(undefined4 *)(local_74 + 0x14 + DAT_005304e8) = uVar4;
  *(undefined4 *)(local_74 + 0x18 + DAT_005304e8) = uVar5;
  *(float *)(local_74 + 0x20 + DAT_005304e8) = local_8c;
  *(float *)(local_74 + 0x24 + DAT_005304e8) = local_88;
  *(float *)(local_74 + 0x28 + DAT_005304e8) = local_84;
  *(float *)(local_74 + 0x30 + DAT_005304e8) = local_a4;
  *(float *)(local_74 + 0x34 + DAT_005304e8) = local_a0;
  *(float *)(local_74 + 0x38 + DAT_005304e8) = local_9c;
  return 0;
}


