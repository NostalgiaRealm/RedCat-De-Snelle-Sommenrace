
/* ==== FUN_00407ec0 @ 00407ec0 ==== 
 * signature: undefined __cdecl FUN_00407ec0(float param_1, int param_2)
 * body: 00407ec0-0040804e
 */

void __cdecl FUN_00407ec0(float param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  fVar2 = param_1;
  param_1 = 30.0;
  iVar3 = (int)fVar2 * 0x24;
  iVar4 = (&DAT_004cad70)[(int)fVar2 * 9];
  if (*(float *)(&DAT_004cad90 + iVar3) < 30.0) {
    param_1 = *(float *)(&DAT_004cad90 + iVar3);
  }
  fVar5 = FUN_00411ca0(iVar4,param_2);
  if (fVar5 < (float10)param_1) {
    fVar5 = FUN_00411ca0(iVar4,param_2);
    param_1 = (float)fVar5;
  }
  if (0.0 < *(float *)(&DAT_004cad8c + iVar3)) {
    iVar4 = iVar4 * 0xc4;
    pfVar1 = (float *)(iVar4 + 0x98 + DAT_00509728);
    fVar5 = FUN_00464af0(0x509578);
    *pfVar1 = (float)((float10)*pfVar1 - fVar5 * (float10)*(float *)(iVar4 + 0x98 + DAT_00509728));
    pfVar1 = (float *)(iVar4 + 0x90 + DAT_00509728);
    fVar5 = FUN_00464af0(0x509578);
    *pfVar1 = (float)((float10)*pfVar1 - fVar5 * (float10)*(float *)(iVar4 + 0x90 + DAT_00509728));
    return;
  }
  fVar5 = FUN_00407db0((int)fVar2);
  if (fVar5 < (float10)param_1) {
    fVar5 = FUN_00407db0((int)fVar2);
    param_1 = (float)fVar5;
  }
  iVar4 = iVar4 * 0xc4;
  pfVar1 = (float *)(iVar4 + 0x98 + DAT_00509728);
  if (*(float *)(iVar4 + 0x98 + DAT_00509728) < param_1) {
    fVar5 = FUN_00464af0(0x509578);
    *pfVar1 = (float)(fVar5 * (float10)4.0 + (float10)*pfVar1);
    return;
  }
  if (param_1 < *pfVar1) {
    if (*pfVar1 < param_1 + 4.0) {
      fVar5 = FUN_00464af0(0x509578);
      *pfVar1 = (float)((float10)*pfVar1 - fVar5 * (float10)*(float *)(iVar4 + 0x98 + DAT_00509728))
      ;
      return;
    }
    fVar5 = FUN_00464af0(0x509578);
    fVar5 = fVar5 * (float10)*(float *)(iVar4 + 0x98 + DAT_00509728);
    *pfVar1 = (float)((float10)*pfVar1 - (fVar5 + fVar5));
  }
  return;
}


