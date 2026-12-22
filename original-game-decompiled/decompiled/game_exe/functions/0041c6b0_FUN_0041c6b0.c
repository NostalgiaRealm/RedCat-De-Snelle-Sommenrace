
/* ==== FUN_0041c6b0 @ 0041c6b0 ==== 
 * signature: undefined __stdcall FUN_0041c6b0(void)
 * body: 0041c6b0-0041c812
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041c6b0(void)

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
  
  iVar5 = (&DAT_004a2ed0)[DAT_004a3570] * 0x160;
  FUN_00447120(DAT_004e0498 + iVar5);
  if (*(int *)(DAT_004e0498 + 0x70 + iVar5) == 0) {
    fVar7 = (float10)0.0;
    fVar8 = (float10)-1.0;
    local_14 = 0.0;
  }
  else {
    pfVar3 = (float *)FUN_00446fa0((void *)(DAT_004e0498 + iVar5),local_c);
    local_14 = pfVar3[1];
    fVar7 = (float10)*pfVar3;
    fVar8 = (float10)pfVar3[2];
  }
  fpatan(fVar8,fVar7);
  lVar9 = __ftol();
  iVar5 = 0;
  uVar6 = (int)lVar9 + 0x400;
  if (0 < DAT_004a3a40) {
    local_1c = (float *)&DAT_004a3574;
    do {
      iVar4 = (uVar6 & DAT_00496294) * 4;
      local_14 = local_14 + _DAT_004a3a28;
      fVar1 = *(float *)(DAT_00505558 + iVar4) * _DAT_004a3a3c;
      fVar2 = *(float *)(DAT_00505510 + iVar4) * _DAT_004a3a3c;
      lVar9 = __ftol();
      _DAT_004a3a3c = _DAT_004a3a3c - -2.0;
      uVar6 = uVar6 - (int)lVar9;
      iVar5 = iVar5 + 1;
      *local_1c = fVar1;
      local_1c[1] = local_14;
      local_1c[2] = fVar2;
      local_1c = local_1c + 3;
    } while (iVar5 < DAT_004a3a40);
  }
  return;
}


