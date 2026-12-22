
/* ==== FUN_004242d0 @ 004242d0 ==== 
 * signature: undefined __cdecl FUN_004242d0(int param_1)
 * body: 004242d0-004246c2
 */

void __cdecl FUN_004242d0(int param_1)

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
  int local_30;
  
  iVar10 = param_1 * 0xc4;
  iVar8 = *(int *)(DAT_00509728 + 0x28 + iVar10) * 0xa9;
  iVar11 = *(int *)(*(int *)(*(int *)(*(int *)(iVar8 + 4 + DAT_005304e8) * 9 + 4 + DAT_00530828) +
                            *(int *)(iVar8 + 8 + DAT_005304e8) * 4) * 0x10 + DAT_005307e0);
  iVar9 = FUN_004661d0(DAT_00509728 + iVar10);
  iVar11 = iVar11 * 0xbc;
  if (*(int *)(iVar11 + 0x84 + DAT_00530790) != 4) {
    FUN_00483730((byte *)s__s__d____Object___d__has_a_shado_004af5d4);
  }
  iVar9 = DAT_00530790 + iVar9 * 0xbc;
  uVar1 = *(undefined4 *)(iVar9 + 0x54);
  uVar2 = *(undefined4 *)(iVar9 + 0x40);
  uVar3 = *(undefined4 *)(iVar9 + 0x48);
  uVar4 = *(undefined4 *)(iVar9 + 0x10);
  uVar5 = *(undefined4 *)(iVar9 + 0x18);
  uVar6 = *(undefined4 *)(iVar9 + 0x1c);
  uVar7 = *(undefined4 *)(iVar9 + 0x24);
  **(undefined4 **)(iVar11 + 0x80 + DAT_00530790) = *(undefined4 *)(iVar9 + 0x4c);
  *(undefined4 *)(*(int *)(iVar11 + 0x80 + DAT_00530790) + 8) = uVar1;
  *(undefined4 *)(*(int *)(iVar11 + 0x80 + DAT_00530790) + 0x20) = uVar2;
  *(undefined4 *)(*(int *)(iVar11 + 0x80 + DAT_00530790) + 0x28) = uVar3;
  *(undefined4 *)(*(int *)(iVar11 + 0x80 + DAT_00530790) + 0x40) = uVar4;
  *(undefined4 *)(*(int *)(iVar11 + 0x80 + DAT_00530790) + 0x48) = uVar5;
  *(undefined4 *)(*(int *)(iVar11 + 0x80 + DAT_00530790) + 0x60) = uVar6;
  *(undefined4 *)(*(int *)(iVar11 + 0x80 + DAT_00530790) + 0x68) = uVar7;
  iVar11 = *(int *)(DAT_00509728 + 0xc + iVar10) * 0xa9 + DAT_005304e8;
  puVar12 = (undefined4 *)(iVar8 + 0x50 + DAT_005304e8);
  *puVar12 = *(undefined4 *)(iVar11 + 0x50);
  puVar12[1] = *(undefined4 *)(iVar11 + 0x54);
  puVar12[2] = *(undefined4 *)(iVar11 + 0x58);
  iVar9 = *(int *)(DAT_00509728 + 0xc + iVar10);
  iVar11 = iVar8 + DAT_005304e8;
  fVar14 = FUN_00469410(DAT_0050b428 +
                        *(int *)(DAT_0050ab1c + *(int *)(DAT_00509728 + 0x1c + iVar10) * 4) * 0x984,
                        *(float *)(DAT_005304e8 + iVar9 + iVar9 * 0xa8 + 0x50),
                        *(float *)(DAT_005304e8 + iVar9 + 0x58 + iVar9 * 0xa8));
  *(float *)(iVar11 + 0x54) = (float)fVar14;
  *(float *)(iVar8 + 0x50 + DAT_005304e8) = *(float *)(iVar8 + 0x50 + DAT_005304e8) + 2.0;
  *(float *)(iVar8 + 0x58 + DAT_005304e8) = *(float *)(iVar8 + 0x58 + DAT_005304e8) + 2.0;
  *(undefined4 *)(iVar8 + 0x74 + DAT_005304e8) = 0;
  *(undefined4 *)(iVar8 + 0x78 + DAT_005304e8) =
       *(undefined4 *)(*(int *)(DAT_00509728 + 0xc + iVar10) * 0xa9 + DAT_005304e8 + 0x78);
  *(undefined4 *)(iVar8 + 0x7c + DAT_005304e8) = 0;
  puVar12 = (undefined4 *)(*(int *)(DAT_00509728 + 0xc + iVar10) * 0xa9 + DAT_005304e8 + 0x10);
  puVar13 = (undefined4 *)(iVar8 + 0x10 + DAT_005304e8);
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar13 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar13 = puVar13 + 1;
  }
  *(float *)(iVar8 + 0x40 + DAT_005304e8) = *(float *)(iVar8 + 0x40 + DAT_005304e8) + 2.0;
  iVar9 = *(int *)(DAT_00509728 + 0xc + iVar10);
  iVar11 = iVar8 + DAT_005304e8;
  fVar14 = FUN_00469410(DAT_0050b428 +
                        *(int *)(DAT_0050ab1c + *(int *)(DAT_00509728 + 0x1c + iVar10) * 4) * 0x984,
                        *(float *)(DAT_005304e8 + iVar9 + iVar9 * 0xa8 + 0x50),
                        *(float *)(DAT_005304e8 + iVar9 + 0x58 + iVar9 * 0xa8));
  *(float *)(iVar11 + 0x44) = (float)fVar14;
  *(float *)(iVar8 + 0x48 + DAT_005304e8) = *(float *)(iVar8 + 0x48 + DAT_005304e8) + 2.0;
  iVar11 = local_30 * 0xa9;
  if (*(float *)(iVar11 + 0x54 + DAT_005304e8) < *(float *)(iVar8 + 0x54 + DAT_005304e8)) {
    *(undefined4 *)(iVar8 + 0x54 + DAT_005304e8) = *(undefined4 *)(iVar11 + 0x54 + DAT_005304e8);
    *(undefined4 *)(iVar8 + 0x44 + DAT_005304e8) = *(undefined4 *)(iVar11 + 0x54 + DAT_005304e8);
  }
  *(undefined4 *)(iVar8 + 0xa5 + DAT_005304e8) = 1;
  if (DAT_00500236 != 0) {
    (**(code **)(*DAT_00530acc + 0x5c))
              (DAT_00530acc,0x13,
               *(undefined4 *)(&DAT_004c0890 + *(int *)(iVar8 + 0xa5 + DAT_005304e8) * 8));
    (**(code **)(*DAT_00530acc + 0x5c))
              (DAT_00530acc,0x14,
               *(undefined4 *)(&DAT_004c0894 + *(int *)(iVar8 + 0xa5 + DAT_005304e8) * 8));
  }
  FUN_00474d70(iVar8 + DAT_005304e8);
  return;
}


