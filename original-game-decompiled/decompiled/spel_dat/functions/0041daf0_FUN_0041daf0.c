
/* ==== FUN_0041daf0 @ 0041daf0 ==== 
 * signature: undefined __stdcall FUN_0041daf0(void)
 * body: 0041daf0-0041dc32
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041daf0(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *unaff_EDI;
  int iVar7;
  float10 fVar8;
  float10 extraout_ST0;
  longlong lVar9;
  float local_18;
  float local_14;
  undefined1 local_c [12];
  
  iVar5 = (&DAT_004cd140)[DAT_004cd768] * 0x160;
  FUN_0046d200(iVar5 + DAT_0050b4a0);
  if (*(int *)(iVar5 + 0x70 + DAT_0050b4a0) == 0) {
    fVar8 = (float10)-1.0;
    local_18 = 0.0;
  }
  else {
    pfVar3 = (float *)FUN_0046d080((void *)(iVar5 + DAT_0050b4a0),local_c,unaff_EDI);
    local_18 = *pfVar3;
    fVar8 = (float10)pfVar3[2];
  }
  fpatan(fVar8,(float10)local_18);
  lVar9 = __ftol();
  iVar5 = DAT_00530580;
  local_14 = (float)extraout_ST0;
  uVar6 = (int)lVar9 + 0x400;
  iVar7 = 0;
  if (0 < DAT_004cdc38) {
    pfVar3 = (float *)&DAT_004cd76c;
    do {
      iVar4 = (DAT_004c2d20 & uVar6) * 4;
      fVar1 = *(float *)(iVar4 + iVar5) * _DAT_004cdc34;
      fVar2 = *(float *)(iVar4 + DAT_00530538) * _DAT_004cdc34;
      local_14 = _DAT_004cdc20 + local_14;
      lVar9 = __ftol();
      _DAT_004cdc34 = _DAT_004cdc34 + 2.0;
      uVar6 = uVar6 - (int)lVar9;
      iVar7 = iVar7 + 1;
      *pfVar3 = fVar1;
      pfVar3[1] = local_14;
      pfVar3[2] = fVar2;
      pfVar3 = pfVar3 + 3;
    } while (iVar7 < DAT_004cdc38);
  }
  return;
}


