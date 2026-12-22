
/* ==== FUN_00467fb0 @ 00467fb0 ==== 
 * signature: undefined __cdecl FUN_00467fb0(int param_1)
 * body: 00467fb0-004680e9
 */

void __cdecl FUN_00467fb0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float local_80 [16];
  float local_40 [16];
  
  iVar11 = DAT_00509728 + param_1 * 0xc4;
  if (*(code **)(iVar11 + 0x50) != (code *)0x0) {
    (**(code **)(iVar11 + 0x50))(param_1);
    return;
  }
  iVar8 = *(int *)(iVar11 + 0xc) * 0xa9;
  uVar1 = *(undefined4 *)(iVar8 + 0x1c + DAT_005304e8);
  uVar2 = *(undefined4 *)(iVar8 + 0x2c + DAT_005304e8);
  uVar3 = *(undefined4 *)(iVar8 + 0x3c + DAT_005304e8);
  uVar4 = *(undefined4 *)(iVar8 + 0x4c + DAT_005304e8);
  uVar5 = *(undefined4 *)(iVar8 + 0x48 + DAT_005304e8);
  uVar6 = *(undefined4 *)(iVar8 + 0x44 + DAT_005304e8);
  uVar7 = *(undefined4 *)(iVar8 + 0x40 + DAT_005304e8);
  pfVar12 = (float *)(DAT_0050b428 + 0x9c +
                     *(int *)(DAT_0050ab1c + *(int *)(iVar11 + 0x1c) * 4) * 0x984);
  pfVar9 = local_80;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar9 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar9 = pfVar9 + 1;
  }
  pfVar12 = (float *)(iVar8 + 0x10 + DAT_005304e8);
  pfVar9 = (float *)FUN_00476150(local_40,local_80,pfVar12);
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar12 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar12 = pfVar12 + 1;
  }
  *(undefined4 *)(iVar8 + 0x1c + DAT_005304e8) = uVar1;
  *(undefined4 *)(iVar8 + 0x2c + DAT_005304e8) = uVar2;
  *(undefined4 *)(iVar8 + 0x3c + DAT_005304e8) = uVar3;
  *(undefined4 *)(iVar8 + 0x4c + DAT_005304e8) = uVar4;
  *(undefined4 *)(iVar8 + 0x48 + DAT_005304e8) = uVar5;
  *(undefined4 *)(iVar8 + 0x44 + DAT_005304e8) = uVar6;
  *(undefined4 *)(iVar8 + 0x40 + DAT_005304e8) = uVar7;
  return;
}


