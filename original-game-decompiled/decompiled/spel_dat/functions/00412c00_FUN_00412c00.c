
/* ==== FUN_00412c00 @ 00412c00 ==== 
 * signature: undefined __cdecl FUN_00412c00(int param_1, float param_2, float param_3)
 * body: 00412c00-00412f59
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00412c00(int param_1,float param_2,float param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  float10 fVar5;
  float10 fVar6;
  float local_8;
  float local_4;
  
  bVar4 = DAT_00500680 != 0;
  fVar5 = FUN_00464af0(0x509578);
  local_4 = (float)fVar5;
  if (param_2 == 0.0) {
    iVar3 = param_1 * 0xc4;
    if (0.0 <= *(float *)(iVar3 + 0x98 + DAT_00509728)) {
      *(float *)(iVar3 + 0x98 + DAT_00509728) =
           *(float *)(iVar3 + 0x98 + DAT_00509728) -
           local_4 * *(float *)(&DAT_004cb9b8 + DAT_005005b4 * 0x7c);
      if (0.0 <= *(float *)(iVar3 + 0x98 + DAT_00509728)) goto LAB_00412ce5;
    }
    else {
      *(float *)(iVar3 + 0x98 + DAT_00509728) =
           local_4 * *(float *)(&DAT_004cb9b8 + DAT_005005b4 * 0x7c) +
           *(float *)(iVar3 + 0x98 + DAT_00509728);
      if (*(float *)(iVar3 + 0x98 + DAT_00509728) <= 0.0) goto LAB_00412ce5;
    }
    *(undefined4 *)(iVar3 + 0x98 + DAT_00509728) = 0;
  }
LAB_00412ce5:
  if (0.0 < param_2) {
    DAT_004cc3f4 = '\0';
  }
  iVar3 = param_1 * 0xc4;
  fVar2 = *(float *)(iVar3 + 0x98 + DAT_00509728);
  fVar5 = FUN_00412520(param_1,DAT_004cc3f8,&local_8);
  if (1.0 < *(float *)(iVar3 + 0x98 + DAT_00509728)) {
    if ((*(float *)(&DAT_004cb9a8 + DAT_005005b4 * 0x7c) < local_8) &&
       (DAT_004cc3f8 < (int)(bVar4 + 4))) {
      DAT_004cc3f8 = DAT_004cc3f8 + 1;
      fVar5 = FUN_00412520(param_1,DAT_004cc3f8,&local_8);
    }
    if ((local_8 < *(float *)(&DAT_004cb9ac + DAT_005005b4 * 0x7c)) && (0 < DAT_004cc3f8)) {
      DAT_004cc3f8 = DAT_004cc3f8 + -1;
      fVar5 = FUN_00412520(param_1,DAT_004cc3f8,&local_8);
    }
  }
  fVar6 = (float10)*(float *)(&DAT_004cb9b4 + DAT_005005b4 * 0x7c);
  if ((float10)0.0 < fVar6) {
    fVar6 = -fVar6;
  }
  if (DAT_0050067c != 0) {
    fVar6 = fVar6 - (float10)0.5;
  }
  if (DAT_00500580 != 0) {
    fVar5 = (float10)0.0;
    fVar6 = (float10)0.0;
  }
  *(float *)(iVar3 + 0x98 + DAT_00509728) =
       (float)((fVar6 * (float10)param_3 + fVar5 * (float10)param_2) * (float10)local_4 +
              (float10)fVar2);
  if (param_3 <= 0.0) {
    DAT_004cc3f0 = 0;
  }
  else {
    DAT_004cc3f0 = 1;
    if ((ABS(*(float *)(iVar3 + 0x98 + DAT_00509728)) < 0.4) && (DAT_004cc3f4 == '\0')) {
      *(undefined4 *)(iVar3 + 0x98 + DAT_00509728) = 0;
      DAT_004cc3f4 = '\x01';
    }
    param_3 = param_3 * *(float *)(iVar3 + 0x98 + DAT_00509728);
    iVar1 = iVar3 + DAT_00509728;
    if (1000.0 < param_3) {
      param_3 = 1000.0;
    }
    fVar5 = FUN_00464af0(0x509578);
    *(float *)(iVar1 + 0x9c) =
         (float)((float10)*(float *)(iVar1 + 0x9c) - fVar5 * (float10)param_3 * (float10)0.5);
  }
  if (*(float *)(iVar3 + 0x98 + DAT_00509728) <= 0.0) {
    DAT_004cc3f0 = 0;
    _DAT_004cbe20 = 0x44480000;
  }
  if ((*(float *)(iVar3 + 0x98 + DAT_00509728) < 0.0) && (0.0 < param_2)) {
    DAT_004cc3f0 = 1;
  }
  if (*(float *)(iVar3 + 0x98 + DAT_00509728) < -13.333) {
    *(undefined4 *)(iVar3 + 0x98 + DAT_00509728) = 0xc15553f8;
  }
  return;
}


