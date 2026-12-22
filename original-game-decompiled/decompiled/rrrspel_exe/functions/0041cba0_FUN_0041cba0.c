
/* ==== FUN_0041cba0 @ 0041cba0 ==== 
 * signature: undefined __stdcall FUN_0041cba0(void)
 * body: 0041cba0-0041cd02
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041cba0(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  longlong lVar9;
  float *local_1c;
  float local_14;
  undefined4 local_c [3];
  
  iVar5 = (&DAT_004aa608)[DAT_004aaca8] * 0x160;
  FUN_0044b760(DAT_004e7df0 + iVar5);
  if (*(int *)(DAT_004e7df0 + 0x70 + iVar5) == 0) {
    fVar7 = (float10)0.0;
    fVar8 = (float10)-1.0;
    local_14 = 0.0;
  }
  else {
    pfVar3 = (float *)FUN_0044b5e0((void *)(DAT_004e7df0 + iVar5),local_c);
    local_14 = pfVar3[1];
    fVar7 = (float10)*pfVar3;
    fVar8 = (float10)pfVar3[2];
  }
  fpatan(fVar8,fVar7);
  lVar9 = __ftol();
  iVar5 = 0;
  uVar6 = (int)lVar9 + 0x400;
  if (0 < DAT_004ab178) {
    local_1c = (float *)&DAT_004aacac;
    do {
      iVar4 = (uVar6 & DAT_0049d8b4) * 4;
      local_14 = local_14 + _DAT_004ab160;
      fVar1 = *(float *)(DAT_0050cec0 + iVar4) * _DAT_004ab174;
      fVar2 = *(float *)(DAT_0050ce78 + iVar4) * _DAT_004ab174;
      lVar9 = __ftol();
      _DAT_004ab174 = _DAT_004ab174 - -2.0;
      uVar6 = uVar6 - (int)lVar9;
      iVar5 = iVar5 + 1;
      *local_1c = fVar1;
      local_1c[1] = local_14;
      local_1c[2] = fVar2;
      local_1c = local_1c + 3;
    } while (iVar5 < DAT_004ab178);
  }
  return;
}


