
/* ==== FUN_00424f20 @ 00424f20 ==== 
 * signature: undefined __cdecl FUN_00424f20(int param_1)
 * body: 00424f20-0042508c
 */

void __cdecl FUN_00424f20(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_40 [12];
  float local_10;
  float local_c;
  float local_8;
  
  iVar4 = FUN_00424ec0(param_1);
  puVar7 = (undefined4 *)(&DAT_004cf520 + iVar4 * 0x134);
  puVar8 = local_40;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  iVar4 = FUN_00424ec0(param_1);
  fVar1 = *(float *)(&DAT_004cf620 + iVar4 * 0x134);
  fVar2 = *(float *)(&DAT_004cf624 + iVar4 * 0x134);
  fVar3 = *(float *)(&DAT_004cf628 + iVar4 * 0x134);
  FUN_00424ec0(param_1);
  puVar7 = (undefined4 *)((&DAT_004aa608)[DAT_004aa658] * 0x160 + 0x14 + DAT_004e7df0);
  puVar8 = local_40;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  local_c = local_c + fVar2;
  local_8 = local_8 + fVar3;
  local_10 = local_10 + fVar1;
  iVar4 = FUN_00424ec0(param_1);
  iVar4 = *(int *)(&DAT_004cf64c + iVar4 * 0x134);
  iVar6 = FUN_00424ec0(param_1);
  iVar6 = *(int *)(&DAT_004cf644 + iVar6 * 0x134);
  iVar5 = FUN_00424ec0(param_1);
  local_c = *(float *)(&DAT_004cf648 + iVar5 * 0x134) *
            *(float *)(DAT_0050cec0 +
                      ((int)(0x800 / (longlong)iVar4) * iVar6 + 300U & DAT_0049d8b4) * 4) + local_c;
  iVar4 = FUN_00424ec0(param_1);
  puVar7 = local_40;
  puVar8 = (undefined4 *)(&DAT_004cf520 + iVar4 * 0x134);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  return;
}


