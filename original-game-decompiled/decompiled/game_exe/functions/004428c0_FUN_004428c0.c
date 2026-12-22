
/* ==== FUN_004428c0 @ 004428c0 ==== 
 * signature: undefined __cdecl FUN_004428c0(int param_1)
 * body: 004428c0-004429f9
 */

void __cdecl FUN_004428c0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 local_80 [16];
  undefined4 local_40 [16];
  
  iVar11 = param_1 * 0xb0 + DAT_004de6c8;
  if (3 < *(int *)(iVar11 + 0x6c)) {
    FUN_00418150(param_1);
    return;
  }
  iVar8 = *(int *)(iVar11 + 8) * 0xa9;
  uVar1 = *(undefined4 *)(DAT_005054c0 + 0x1c + iVar8);
  uVar2 = *(undefined4 *)(DAT_005054c0 + 0x2c + iVar8);
  uVar3 = *(undefined4 *)(DAT_005054c0 + 0x3c + iVar8);
  uVar4 = *(undefined4 *)(DAT_005054c0 + 0x4c + iVar8);
  uVar5 = *(undefined4 *)(DAT_005054c0 + 0x48 + iVar8);
  uVar6 = *(undefined4 *)(DAT_005054c0 + 0x44 + iVar8);
  puVar12 = (undefined4 *)
            (DAT_004e03c8 + 0x9c + *(int *)(DAT_004dfb14 + *(int *)(iVar11 + 0x18) * 4) * 0x184);
  puVar9 = local_80;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar9 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar9 = puVar9 + 1;
  }
  uVar7 = *(undefined4 *)(DAT_005054c0 + 0x40 + iVar8);
  puVar12 = (undefined4 *)(DAT_005054c0 + 0x10 + iVar8);
  puVar9 = FUN_0044fd2d(local_40,local_80,puVar12);
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar12 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar12 = puVar12 + 1;
  }
  *(undefined4 *)(DAT_005054c0 + 0x1c + iVar8) = uVar1;
  *(undefined4 *)(DAT_005054c0 + 0x2c + iVar8) = uVar2;
  *(undefined4 *)(DAT_005054c0 + 0x3c + iVar8) = uVar3;
  *(undefined4 *)(DAT_005054c0 + 0x4c + iVar8) = uVar4;
  *(undefined4 *)(DAT_005054c0 + 0x48 + iVar8) = uVar5;
  *(undefined4 *)(DAT_005054c0 + 0x44 + iVar8) = uVar6;
  *(undefined4 *)(DAT_005054c0 + 0x40 + iVar8) = uVar7;
  return;
}


