
/* ==== FUN_0041b580 @ 0041b580 ==== 
 * signature: undefined __stdcall FUN_0041b580(void)
 * body: 0041b580-0041ba66
 */

void FUN_0041b580(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_EDI;
  float *pfVar8;
  undefined4 *puVar9;
  float10 fVar10;
  longlong lVar11;
  undefined4 auStackY_15c [10];
  undefined4 uStackY_134;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0 [16];
  float local_80 [16];
  float local_40 [16];
  
  iVar7 = (&DAT_004cd140)[DAT_004cd190] * 0x160;
  pfVar3 = (float *)(iVar7 + 8 + DAT_0050b4a0);
  local_fc = *pfVar3;
  local_e0 = pfVar3[1];
  local_dc = pfVar3[2];
  pfVar3 = (float *)(iVar7 + 0x14 + DAT_0050b4a0);
  pfVar8 = local_40;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar8 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar8 = pfVar8 + 1;
  }
  local_e4 = local_fc;
  pfVar3 = (float *)FUN_004760b0(&local_f0,(int)local_40);
  local_cc = *pfVar3;
  local_c8 = pfVar3[1];
  local_c4 = pfVar3[2];
  pfVar3 = (float *)FUN_00476030(&local_f0,local_40);
  local_d8 = *pfVar3;
  local_d4 = pfVar3[1];
  local_d0 = pfVar3[2];
  local_f4 = local_dc;
  local_f8 = local_e0;
  fVar10 = FUN_00464af0(0x509578);
  fVar1 = (float)((float10)100.0 / ((float10)1.0 / fVar10));
  lVar11 = __ftol();
  uVar4 = (uint)lVar11;
  iVar6 = FUN_00486eb0(0x49);
  if (iVar6 != 0) {
    local_ec = local_c8 * fVar1;
    local_e8 = local_c4 * fVar1;
    local_fc = local_e4 + local_cc * fVar1;
    local_f8 = local_e0 + local_ec;
    local_f4 = local_dc + local_e8;
  }
  iVar6 = FUN_00486eb0(0x4a);
  if (iVar6 != 0) {
    fVar2 = -fVar1;
    local_f0 = local_d8 * fVar2;
    local_ec = local_d4 * fVar2;
    local_fc = local_f0 + local_e4;
    local_f8 = local_ec + local_e0;
    local_f4 = fVar2 * local_d0 + local_dc;
  }
  iVar6 = FUN_00486eb0(0x4b);
  if (iVar6 != 0) {
    fVar2 = -fVar1;
    local_f0 = local_cc * fVar2;
    local_ec = local_c8 * fVar2;
    local_fc = local_f0 + local_e4;
    local_f8 = local_ec + local_e0;
    local_f4 = fVar2 * local_c4 + local_dc;
  }
  iVar6 = FUN_00486eb0(0x4c);
  if (iVar6 != 0) {
    local_ec = local_d4 * fVar1;
    local_e8 = local_d0 * fVar1;
    local_fc = local_d8 * fVar1 + local_e4;
    local_f8 = local_ec + local_e0;
    local_f4 = local_e8 + local_dc;
  }
  iVar6 = FUN_00486eb0(0x21);
  if (iVar6 != 0) {
    pfVar3 = (float *)FUN_00475ee0(local_80,uVar4);
    pfVar8 = local_c0;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar8 = pfVar8 + 1;
    }
    uStackY_134 = 0x41b839;
    puVar5 = (undefined4 *)FUN_00476150(local_80,local_40,local_c0);
    puVar9 = auStackY_15c;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    FUN_0046cf20(iVar7 + DAT_0050b4a0);
  }
  iVar6 = FUN_00486eb0(0x22);
  if (iVar6 != 0) {
    pfVar3 = (float *)FUN_00475ee0(local_80,-uVar4);
    pfVar8 = local_c0;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar8 = pfVar8 + 1;
    }
    uStackY_134 = 0x41b89b;
    puVar5 = (undefined4 *)FUN_00476150(local_80,local_40,local_c0);
    puVar9 = auStackY_15c;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    FUN_0046cf20(iVar7 + DAT_0050b4a0);
  }
  iVar6 = FUN_00486eb0(0x24);
  if (iVar6 != 0) {
    pfVar3 = (float *)FUN_00475f50(local_80,uVar4);
    pfVar8 = local_c0;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar8 = pfVar8 + 1;
    }
    uStackY_134 = 0x41b8f9;
    puVar5 = (undefined4 *)FUN_00476150(local_80,local_40,local_c0);
    puVar9 = auStackY_15c;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    FUN_0046cf20(iVar7 + DAT_0050b4a0);
  }
  iVar6 = FUN_00486eb0(0x23);
  if (iVar6 != 0) {
    pfVar3 = (float *)FUN_00475f50(local_80,-uVar4);
    pfVar8 = local_c0;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar8 = pfVar8 + 1;
    }
    uStackY_134 = 0x41b95c;
    puVar5 = (undefined4 *)FUN_00476150(local_80,local_40,local_c0);
    puVar9 = auStackY_15c;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    FUN_0046cf20(iVar7 + DAT_0050b4a0);
  }
  iVar6 = FUN_00486eb0(0x2d);
  if (iVar6 != 0) {
    pfVar3 = (float *)FUN_00475fc0(local_80,uVar4);
    pfVar8 = local_c0;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar8 = pfVar8 + 1;
    }
    uStackY_134 = 0x41b9bb;
    puVar5 = (undefined4 *)FUN_00476150(local_80,local_40,local_c0);
    puVar9 = auStackY_15c;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    FUN_0046cf20(DAT_0050b4a0 + iVar7);
  }
  iVar6 = FUN_00486eb0(0x2e);
  if (iVar6 != 0) {
    pfVar3 = (float *)FUN_00475fc0(local_80,-uVar4);
    pfVar8 = local_c0;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar8 = pfVar8 + 1;
    }
    uStackY_134 = 0x41ba1b;
    puVar5 = (undefined4 *)FUN_00476150(local_80,local_40,local_c0);
    puVar9 = auStackY_15c;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    FUN_0046cf20(iVar7 + DAT_0050b4a0);
  }
  FUN_0046ced0((void *)(iVar7 + DAT_0050b4a0),local_fc,local_f8,local_f4,unaff_EDI);
  return;
}


