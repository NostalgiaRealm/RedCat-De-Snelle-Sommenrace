
/* ==== FUN_00414ee0 @ 00414ee0 ==== 
 * signature: undefined __cdecl FUN_00414ee0(int param_1)
 * body: 00414ee0-0041500f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00414ee0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = (DAT_00500680 != 0) + 5;
  if (*(float *)(DAT_00509728 + 0x98 + param_1 * 0xc4) < 0.0) {
    _DAT_004cbe20 = 800.0;
    DAT_004cc3f8 = 0;
    return;
  }
  DAT_004cc3f8 = 0;
  fVar2 = ((*(float *)(DAT_00509728 + 0x98 + param_1 * 0xc4) * 3600.0 * 0.016666668) /
          (*(float *)(&DAT_004cbe34 + DAT_005005b4 * 0x94) * 3.1415927 +
          *(float *)(&DAT_004cbe34 + DAT_005005b4 * 0x94) * 3.1415927)) * 3.07;
  if (iVar3 != 0) {
    pfVar4 = (float *)&DAT_004a83a8;
    fVar1 = _DAT_004a83a8;
    do {
      _DAT_004cbe20 = fVar1 * fVar2 * 0.666;
      if (_DAT_004cbe20 <= *(float *)(&DAT_004cbe94 + (DAT_00500670 + DAT_005005b4 * 0x25) * 4)) {
        if (DAT_004cc3f8 < iVar3) goto LAB_00414ff0;
        break;
      }
      pfVar4 = pfVar4 + 1;
      DAT_004cc3f8 = DAT_004cc3f8 + 1;
      fVar1 = *pfVar4;
    } while (DAT_004cc3f8 < iVar3);
  }
  DAT_004cc3f8 = (DAT_00500680 != 0) + 4;
  _DAT_004cbe20 = fVar2 * *(float *)(&DAT_004a83a4 + iVar3 * 4) * 0.666;
LAB_00414ff0:
  if (_DAT_004cbe20 < 800.0) {
    _DAT_004cbe20 = 800.0;
  }
  return;
}


