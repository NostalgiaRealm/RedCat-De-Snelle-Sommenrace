
/* ==== FUN_00408050 @ 00408050 ==== 
 * signature: undefined __cdecl FUN_00408050(float param_1, int param_2)
 * body: 00408050-0040821a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00408050(float param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  fVar4 = param_1;
  pfVar2 = (float *)(param_2 * 0x50 + 8 + DAT_0050b3e0);
  iVar5 = (int)param_1 * 0x24;
  iVar6 = (&DAT_004cad70)[(int)param_1 * 9];
  fVar7 = FUN_00407ba0((int)param_1,*pfVar2,pfVar2[1],pfVar2[2]);
  if (fVar7 <= (float10)400.0) {
    if (-400.0 <= (float)fVar7) {
      param_1 = (float)fVar7 * 0.25;
    }
    else {
      param_1 = -100.0;
    }
  }
  else {
    param_1 = 100.0;
  }
  iVar6 = iVar6 * 0xc4;
  fVar3 = *(float *)(iVar6 + 0xa0 + DAT_00509728);
  pfVar2 = (float *)(iVar6 + 0xa0 + DAT_00509728);
  fVar7 = FUN_00464af0(0x509578);
  *pfVar2 = (float)((float10)*pfVar2 - fVar7 * (float10)(fVar3 * 10.0));
  fVar3 = *(float *)(iVar6 + 0x90 + DAT_00509728);
  iVar1 = iVar6 + DAT_00509728;
  fVar7 = FUN_00464af0(0x509578);
  *(float *)(iVar1 + 0xa0) =
       (float)((float10)*(float *)(iVar1 + 0xa0) - fVar7 * (float10)(fVar3 * 5.0));
  fVar3 = *(float *)(iVar6 + 0x98 + DAT_00509728);
  fVar7 = FUN_00464af0(0x509578);
  *(float *)(iVar6 + 0xa0 + DAT_00509728) =
       (float)(fVar7 * (float10)(fVar3 * 0.006666667) * (float10)param_1 +
              (float10)*(float *)(iVar6 + 0xa0 + DAT_00509728));
  if (*(float *)(iVar6 + 0xa0 + DAT_00509728) <= 1.0) {
    if (*(float *)(iVar6 + 0xa0 + DAT_00509728) < -1.0) {
      *(undefined4 *)(iVar6 + 0xa0 + DAT_00509728) = 0xbf800000;
    }
  }
  else {
    *(undefined4 *)(iVar6 + 0xa0 + DAT_00509728) = 0x3f800000;
  }
  if ((ABS(param_1) < _DAT_004a67b4) && ((*(uint *)(&DAT_004cad7c + iVar5) & 0x400) == 0)) {
    *(undefined4 *)(iVar6 + 0xa0 + DAT_00509728) = 0;
  }
  FUN_00407ec0(fVar4,param_2);
  return;
}


