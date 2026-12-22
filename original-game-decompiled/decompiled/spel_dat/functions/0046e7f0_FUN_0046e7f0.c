
/* ==== FUN_0046e7f0 @ 0046e7f0 ==== 
 * signature: undefined __cdecl FUN_0046e7f0(int param_1)
 * body: 0046e7f0-0046eaa9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0046e7f0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float local_24 [3];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  iVar9 = *(int *)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0x1c);
  fVar3 = *(float *)(param_1 + 0x20);
  fVar4 = *(float *)(param_1 + 0x24);
  pfVar7 = (float *)FUN_00405e60(local_24,*(float *)(param_1 + 0x10) * 0.1,
                                 *(float *)(param_1 + 0x14) * 0.1,*(float *)(param_1 + 0x18) * 0.1);
  fVar5 = *pfVar7;
  local_24[0] = -pfVar7[2];
  iVar9 = iVar9 * 0xc4;
  fVar1 = *(float *)(iVar9 + 0xa0 + DAT_00509728);
  pfVar7 = (float *)FUN_00405e60(local_18,fVar1 * local_24[0],0,fVar1 * fVar5);
  pfVar7 = (float *)FUN_00405e60(local_c,*pfVar7 + *(float *)(iVar9 + 0x90 + DAT_00509728),
                                 pfVar7[1] + *(float *)(iVar9 + 0x94 + DAT_00509728),
                                 pfVar7[2] + *(float *)(iVar9 + 0x98 + DAT_00509728));
  iVar8 = DAT_00509728 + iVar9;
  fVar1 = -((*(float *)(iVar8 + 0x8c) + 1.0) * (*pfVar7 * fVar2 + pfVar7[2] * fVar4 + 0.0));
  if ((*(float *)(iVar8 + 0x84) != 0.0) || (*(float *)(iVar8 + 0x88) != 0.0)) {
    if (*(float *)(iVar8 + 0x84) != 0.0) {
      fVar1 = fVar1 / *(float *)(iVar8 + 0x84);
    }
    fVar6 = *(float *)(iVar8 + 0x84) * fVar1;
    fVar5 = *(float *)(iVar8 + 0x88) * fVar1 * (fVar2 * local_24[0] + fVar4 * fVar5 + 0.0) * 0.34;
    if (fVar5 <= 6.0) {
      if (fVar5 < -6.0) {
        fVar5 = -6.0;
      }
    }
    else {
      fVar5 = 6.0;
    }
    _DAT_0050b588 = fVar1;
    *(float *)(iVar8 + 0x90) = fVar6 * fVar2 + *(float *)(iVar8 + 0x90);
    *(float *)(iVar8 + 0x94) = fVar3 * fVar6 + *(float *)(iVar8 + 0x94);
    *(float *)(iVar8 + 0x98) = fVar4 * fVar6 + *(float *)(iVar8 + 0x98);
    *(float *)(iVar9 + 0xa0 + DAT_00509728) = fVar5 * 0.25 + *(float *)(iVar9 + 0xa0 + DAT_00509728)
    ;
    pfVar7 = (float *)(iVar9 + 0x9c + DAT_00509728);
    *pfVar7 = *(float *)(iVar9 + 0x84 + DAT_00509728) * *(float *)(param_1 + 0x24) * fVar1 * 16.0 +
              *pfVar7;
    pfVar7 = (float *)(iVar9 + 0xa4 + DAT_00509728);
    *pfVar7 = *pfVar7 - *(float *)(iVar9 + 0x84 + DAT_00509728) * *(float *)(param_1 + 0x1c) * fVar1
                        * 16.0;
    *(float *)(iVar9 + 0x94 + DAT_00509728) = *(float *)(iVar9 + 0x84 + DAT_00509728) * fVar1 * 1.5;
  }
  return;
}


