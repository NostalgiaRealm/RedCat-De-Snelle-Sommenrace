
/* ==== FUN_00437060 @ 00437060 ==== 
 * signature: undefined4 __cdecl FUN_00437060(int param_1, int param_2, float param_3)
 * body: 00437060-0043735c
 */

undefined4 __cdecl FUN_00437060(int param_1,int param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float10 fVar9;
  
  iVar8 = param_1 * 0xc4;
  uVar7 = 0;
  *(float *)(iVar8 + 0x90 + DAT_00509728) = *(float *)(iVar8 + 0x90 + DAT_00509728) * 0.98;
  *(float *)(iVar8 + 0x98 + DAT_00509728) = *(float *)(iVar8 + 0x98 + DAT_00509728) * 0.98;
  pfVar1 = (float *)(iVar8 + 0x94 + DAT_00509728);
  *pfVar1 = *pfVar1 - *(float *)(iVar8 + 0x38 + DAT_00509728);
  iVar4 = *(int *)(iVar8 + 0xc + DAT_00509728);
  iVar6 = iVar8 + DAT_00509728;
  pfVar1 = (float *)(DAT_005304e8 + iVar4 + 0x50 + iVar4 * 0xa8);
  *pfVar1 = *(float *)(DAT_005304e8 + iVar4 + 0x50 + iVar4 * 0xa8) + *(float *)(iVar6 + 0x90);
  pfVar1[1] = *(float *)(iVar6 + 0x94) + pfVar1[1];
  pfVar1[2] = *(float *)(iVar6 + 0x98) + pfVar1[2];
  FUN_00467c30(param_1);
  iVar6 = *(int *)(iVar8 + 0xc + DAT_00509728);
  fVar9 = FUN_00469410(DAT_0050b428 +
                       *(int *)(DAT_0050ab1c + *(int *)(iVar8 + 0x1c + DAT_00509728) * 4) * 0x984,
                       *(float *)(DAT_005304e8 + iVar6 + iVar6 * 0xa8 + 0x50),
                       *(float *)(DAT_005304e8 + iVar6 + 0x58 + iVar6 * 0xa8));
  fVar2 = (float)fVar9;
  iVar6 = FUN_004661d0(iVar8 + DAT_00509728);
  fVar5 = *(float *)(DAT_005304e8 + *(int *)(iVar8 + 0xc + DAT_00509728) * 0xa9 + 0x54) - fVar2;
  fVar3 = *(float *)(DAT_00530790 + 0x74 + iVar6 * 0xbc);
  if (fVar5 * fVar5 < fVar3 * fVar3) {
    *(float *)(iVar8 + 0x94 + DAT_00509728) = *(float *)(iVar8 + 0x94 + DAT_00509728) * -0.6;
    *(float *)(DAT_005304e8 + *(int *)(iVar8 + 0xc + DAT_00509728) * 0xa9 + 0x54) = fVar2 + 1.0;
    if (*(float *)(iVar8 + 0x94 + DAT_00509728) < 2.0) {
      *(float *)(DAT_005304e8 + *(int *)(iVar8 + 0xc + DAT_00509728) * 0xa9 + 0x54) =
           fVar2 + param_3;
      *(undefined4 *)(iVar8 + 0x14 + DAT_00509728) = 2;
      *(float *)(DAT_005304e8 + *(int *)(iVar8 + 0xc + DAT_00509728) * 0xa9 + 0x74) = (float)param_2
      ;
      *(undefined4 *)(DAT_005304e8 + *(int *)(iVar8 + 0xc + DAT_00509728) * 0xa9 + 0x7c) = 0;
    }
    uVar7 = 1;
    *(float *)(iVar8 + 0x38 + DAT_00509728) = *(float *)(iVar8 + 0x38 + DAT_00509728) * 0.5;
  }
  iVar6 = *(int *)(iVar8 + 0xc + DAT_00509728);
  *(float *)(DAT_005304e8 + iVar6 + 0x74 + iVar6 * 0xa8) =
       *(float *)(DAT_005304e8 + iVar6 + 0x74 + iVar6 * 0xa8) + 64.0;
  iVar6 = *(int *)(iVar8 + 0xc + DAT_00509728);
  *(float *)(DAT_005304e8 + iVar6 + 0x78 + iVar6 * 0xa8) =
       *(float *)(DAT_005304e8 + iVar6 + 0x78 + iVar6 * 0xa8) + 32.0;
  iVar6 = *(int *)(iVar8 + 0xc + DAT_00509728);
  *(float *)(DAT_005304e8 + iVar6 + 0x7c + iVar6 * 0xa8) =
       *(float *)(DAT_005304e8 + iVar6 + 0x7c + iVar6 * 0xa8) + 48.0;
  FUN_004749d0(DAT_005304e8 + *(int *)(iVar8 + 0xc + DAT_00509728) * 0xa9);
  return uVar7;
}


