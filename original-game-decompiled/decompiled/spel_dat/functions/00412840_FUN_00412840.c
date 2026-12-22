
/* ==== FUN_00412840 @ 00412840 ==== 
 * signature: undefined __cdecl FUN_00412840(int param_1)
 * body: 00412840-0041295e
 */

void __cdecl FUN_00412840(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  
  iVar7 = param_1 * 0xc4;
  fVar2 = *(float *)(&DAT_004cb860 + DAT_005005b4 * 0x18);
  pfVar1 = (float *)(iVar7 + 0x9c + DAT_00509728);
  fVar3 = *pfVar1;
  fVar4 = *(float *)(&DAT_004cb85c + DAT_005005b4 * 0x18);
  fVar5 = *(float *)(DAT_005304e8 + *(int *)(iVar7 + 0xc + DAT_00509728) * 0xa9 + 0x74);
  fVar8 = FUN_00464af0(0x509578);
  *pfVar1 = (float)(fVar8 * (float10)(-(fVar2 * fVar3) - fVar4 * fVar5) + (float10)*pfVar1);
  pfVar1 = (float *)(DAT_005304e8 + *(int *)(iVar7 + 0xc + DAT_00509728) * 0xa9 + 0x74);
  fVar8 = FUN_00464af0(0x509578);
  *pfVar1 = (float)(fVar8 * (float10)*(float *)(iVar7 + 0x9c + DAT_00509728) + (float10)*pfVar1);
  uVar6 = FUN_0048fc95();
  if ((int)uVar6 % 10 < 5) {
    pfVar1 = (float *)(iVar7 + 0x9c + DAT_00509728);
    fVar8 = FUN_00464af0(0x509578);
    *pfVar1 = (float)(fVar8 * (float10)*(float *)(iVar7 + 0x98 + DAT_00509728) * (float10)4.0 +
                     (float10)*pfVar1);
    return;
  }
  pfVar1 = (float *)(iVar7 + 0x9c + DAT_00509728);
  fVar8 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar8 * (float10)*(float *)(iVar7 + 0x98 + DAT_00509728) * (float10)4.0);
  return;
}


