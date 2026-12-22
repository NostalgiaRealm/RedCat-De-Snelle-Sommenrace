
/* ==== FUN_004234d0 @ 004234d0 ==== 
 * signature: undefined __cdecl FUN_004234d0(int param_1)
 * body: 004234d0-00423877
 */

void __cdecl FUN_004234d0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float10 fVar14;
  
  iVar10 = param_1 * 0xb0;
  iVar8 = *(int *)(DAT_004de6c8 + iVar10 + 0x24) * 0xa9;
  iVar11 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_005054c0 + 4 + iVar8) * 9 + 4 + DAT_00505800) +
                            *(int *)(DAT_005054c0 + 8 + iVar8) * 4) * 0x10 + DAT_005057b8);
  iVar9 = FUN_00440830(DAT_004de6c8 + iVar10);
  iVar11 = iVar11 * 0xbc;
  if (*(int *)(DAT_00505768 + 0x84 + iVar11) != 4) {
    FUN_004611f0(s__s__d____Object___d__has_a_shado_0048a27c);
  }
  iVar9 = DAT_00505768 + iVar9 * 0xbc;
  uVar1 = *(undefined4 *)(iVar9 + 0x54);
  uVar2 = *(undefined4 *)(iVar9 + 0x40);
  uVar3 = *(undefined4 *)(iVar9 + 0x48);
  uVar4 = *(undefined4 *)(iVar9 + 0x10);
  uVar5 = *(undefined4 *)(iVar9 + 0x18);
  uVar6 = *(undefined4 *)(iVar9 + 0x1c);
  uVar7 = *(undefined4 *)(iVar9 + 0x24);
  **(undefined4 **)(DAT_00505768 + 0x80 + iVar11) = *(undefined4 *)(iVar9 + 0x4c);
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar11) + 8) = uVar1;
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar11) + 0x20) = uVar2;
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar11) + 0x28) = uVar3;
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar11) + 0x40) = uVar4;
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar11) + 0x48) = uVar5;
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar11) + 0x60) = uVar6;
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar11) + 0x68) = uVar7;
  iVar11 = DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar10) * 0xa9;
  puVar12 = (undefined4 *)(DAT_005054c0 + 0x50 + iVar8);
  *puVar12 = *(undefined4 *)(iVar11 + 0x50);
  puVar12[1] = *(undefined4 *)(iVar11 + 0x54);
  puVar12[2] = *(undefined4 *)(iVar11 + 0x58);
  iVar9 = *(int *)(DAT_004de6c8 + 8 + iVar10);
  iVar11 = DAT_005054c0 + iVar8;
  fVar14 = FUN_004434b0(DAT_004e03c8 +
                        *(int *)(DAT_004dfb14 + *(int *)(DAT_004de6c8 + 0x18 + iVar10) * 4) * 0x184,
                        *(float *)(DAT_005054c0 + iVar9 + iVar9 * 0xa8 + 0x50),
                        *(float *)(DAT_005054c0 + iVar9 + 0x58 + iVar9 * 0xa8));
  *(float *)(iVar11 + 0x54) = (float)(fVar14 - (float10)-0.5);
  *(float *)(DAT_005054c0 + 0x50 + iVar8) = *(float *)(DAT_005054c0 + 0x50 + iVar8) - -2.0;
  *(float *)(DAT_005054c0 + 0x58 + iVar8) = *(float *)(DAT_005054c0 + 0x58 + iVar8) - -2.0;
  *(undefined4 *)(DAT_005054c0 + 0x74 + iVar8) = 0;
  *(undefined4 *)(DAT_005054c0 + 0x78 + iVar8) =
       *(undefined4 *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar10) * 0xa9 + 0x78);
  *(undefined4 *)(DAT_005054c0 + 0x7c + iVar8) = 0;
  puVar12 = (undefined4 *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar10) * 0xa9 + 0x10);
  puVar13 = (undefined4 *)(DAT_005054c0 + 0x10 + iVar8);
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar13 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar13 = puVar13 + 1;
  }
  *(float *)(DAT_005054c0 + 0x40 + iVar8) = *(float *)(DAT_005054c0 + 0x40 + iVar8) - -2.0;
  iVar9 = *(int *)(DAT_004de6c8 + 8 + iVar10);
  iVar11 = DAT_005054c0 + iVar8;
  fVar14 = FUN_004434b0(DAT_004e03c8 +
                        *(int *)(DAT_004dfb14 + *(int *)(DAT_004de6c8 + 0x18 + iVar10) * 4) * 0x184,
                        *(float *)(DAT_005054c0 + iVar9 + iVar9 * 0xa8 + 0x50),
                        *(float *)(DAT_005054c0 + iVar9 + 0x58 + iVar9 * 0xa8));
  *(float *)(iVar11 + 0x44) = (float)(fVar14 - (float10)-0.5);
  *(float *)(DAT_005054c0 + 0x48 + iVar8) = *(float *)(DAT_005054c0 + 0x48 + iVar8) - -2.0;
  if (DAT_004d587c != 0) {
    (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x1b,1);
    (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x13,5);
    (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x14,6);
    FUN_0044e025(DAT_005054c0 + iVar8);
    (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x1b,0);
    return;
  }
  FUN_0044e025(DAT_005054c0 + iVar8);
  return;
}


