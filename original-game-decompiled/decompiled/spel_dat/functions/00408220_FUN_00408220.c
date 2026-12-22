
/* ==== FUN_00408220 @ 00408220 ==== 
 * signature: undefined __cdecl FUN_00408220(int param_1)
 * body: 00408220-004083cd
 */

void __cdecl FUN_00408220(int param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 local_8;
  
  iVar7 = param_1 * 0x24;
  iVar8 = (&DAT_004cad70)[param_1 * 9] * 0xc4;
  iVar6 = *(int *)(iVar8 + 0xc + DAT_00509728);
  iVar5 = FUN_0043cb70(*(int *)(&DAT_004cad84 + iVar7));
  iVar2 = *(int *)(&DAT_004cad80 + iVar7);
  fVar3 = *(float *)(DAT_005304e8 + 0x50 + iVar6 * 0xa9) -
          *(float *)(&DAT_0050493c + (iVar2 + iVar5 * 0x34) * 0x10);
  iVar6 = *(int *)(iVar8 + 0xc + DAT_00509728);
  iVar5 = FUN_0043cb70(*(int *)(&DAT_004cad84 + iVar7));
  fVar4 = *(float *)(DAT_005304e8 + 0x58 + iVar6 * 0xa9) -
          *(float *)(&DAT_00504944 + (iVar2 + iVar5 * 0x34) * 0x10);
  if (SQRT(fVar3 * fVar3 + fVar4 * fVar4) < 20.0) {
    *(int *)(&DAT_004cad80 + iVar7) = iVar2 + 1;
  }
  pfVar1 = (float *)(iVar8 + 0xa0 + DAT_00509728);
  fVar9 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar9 * (float10)*(float *)(iVar8 + 0xa0 + DAT_00509728) * (float10)4.0);
  iVar6 = FUN_0043cb70(*(int *)(&DAT_004cad84 + iVar7));
  fVar3 = *(float *)(&DAT_0050493c + (*(int *)(&DAT_004cad80 + iVar7) + iVar6 * 0x34) * 0x10);
  iVar6 = FUN_0043cb70(*(int *)(&DAT_004cad84 + iVar7));
  fVar9 = FUN_00407ba0(param_1,fVar3,local_8,
                       *(float *)(&DAT_00504944 +
                                 (*(int *)(&DAT_004cad80 + iVar7) + iVar6 * 0x34) * 0x10));
  fVar10 = FUN_00464af0(0x509578);
  *(float *)(iVar8 + 0xa0 + DAT_00509728) =
       (float)(fVar10 * (float10)(float)fVar9 * (float10)0.02 +
              (float10)*(float *)(iVar8 + 0xa0 + DAT_00509728));
  return;
}


