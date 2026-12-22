
/* ==== FUN_0041968a @ 0041968a ==== 
 * signature: undefined __cdecl FUN_0041968a(int param_1)
 * body: 0041968a-004199c3
 */

void __cdecl FUN_0041968a(int param_1)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98 [2];
  float local_90;
  undefined4 local_8c [3];
  undefined4 local_80 [16];
  undefined4 local_40 [16];
  
  iVar6 = param_1 * 0xb0;
  puVar7 = (undefined4 *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar6) * 0xa9 + 0x10);
  puVar8 = local_80;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar7 = (undefined4 *)((&DAT_004aa608)[DAT_004aa658] * 0x160 + 0x14 + DAT_004e7df0);
  puVar8 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_004541d0(&local_a4,local_40);
  pfVar3 = (float *)FUN_004541d0(local_98,local_80);
  FUN_00409800(&local_b0,-*pfVar3,-pfVar3[1],-pfVar3[2]);
  iVar5 = 4;
  do {
    fVar2 = local_a8 * local_9c + local_ac * local_a0 + local_b0 * local_a4;
    if (0.0 < fVar2) {
      fVar2 = 0.0;
    }
    local_c8 = (ABS(fVar2) - 0.6) * 3.5;
    if (local_c8 < 0.0) {
      local_c8 = 0.0;
    }
    iVar4 = FUN_00443db0((void *)(DAT_004e6030 + iVar6),iVar5);
    local_bc = local_c8;
    *(float *)(DAT_0050ce28 + iVar4 * 0xa9 + 0x7c) = local_c8 * 1500.0;
    local_c0 = local_c8;
    local_c4 = local_c8;
    iVar4 = FUN_00443db0((void *)(DAT_004e6030 + iVar6),iVar5);
    iVar4 = DAT_0050ce28 + iVar4 * 0xa9;
    iVar5 = iVar5 + 1;
    *(float *)(iVar4 + 0x80) = local_c4;
    *(float *)(iVar4 + 0x84) = local_c0;
    *(float *)(iVar4 + 0x88) = local_bc;
  } while (iVar5 < 7);
  iVar5 = FUN_00443db0((void *)(DAT_004e6030 + iVar6),7);
  iVar6 = DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar6) * 0xa9;
  iVar4 = 0;
  iVar5 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_0050ce28 + iVar5 * 0xa9 + 4) * 9 + 4 +
                                    DAT_0050d178) + 8) * 0x10 + DAT_0050d130) * 0xbc;
  if (0 < *(int *)(DAT_0050d0e0 + 0x84 + iVar5)) {
    local_b8 = *(float *)(iVar6 + 0x50) * 0.00013333333;
    local_b4 = *(float *)(iVar6 + 0x58) * 0.00013333333;
    iVar6 = 0;
    do {
      iVar1 = *(int *)(DAT_0050d0e0 + 0x80 + iVar5);
      local_bc = *(float *)(iVar1 + 8 + iVar6);
      local_c4 = *(float *)(iVar1 + iVar6);
      local_c0 = *(float *)(iVar1 + iVar6 + 4);
      pfVar3 = (float *)FUN_0045459e(local_8c,&local_c4,local_80);
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 0x20;
      local_90 = pfVar3[2] / *(float *)(DAT_0050d0e0 + 0x60 + iVar5);
      *(float *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar5) + -8 + iVar6) =
           (*pfVar3 / *(float *)(DAT_0050d0e0 + 0x58 + iVar5) - -1.0) * 0.5 + local_b8;
      *(float *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar5) + -4 + iVar6) =
           (local_90 - -1.0) * 0.5 + local_b4;
    } while (iVar4 < *(int *)(DAT_0050d0e0 + 0x84 + iVar5));
  }
  return;
}


