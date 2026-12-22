
/* ==== FUN_00425770 @ 00425770 ==== 
 * signature: undefined __cdecl FUN_00425770(int param_1)
 * body: 00425770-00425905
 */

void __cdecl FUN_00425770(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  FUN_00425370(param_1);
  FUN_00425430(param_1);
  FUN_004256d0(param_1);
  iVar7 = FUN_00425310(param_1);
  fVar4 = *(float *)(&DAT_004cf878 + iVar7 * 300);
  fVar5 = *(float *)(&DAT_004cf87c + iVar7 * 300);
  fVar6 = *(float *)(&DAT_004cf880 + iVar7 * 300);
  iVar8 = FUN_00425310(param_1);
  iVar7 = iVar8 * 300;
  *(float *)(&DAT_004cf878 + iVar7) = *(float *)(&DAT_004cf878 + iVar8 * 300) * 0.9;
  *(float *)(&DAT_004cf87c + iVar7) = *(float *)(&DAT_004cf87c + iVar7) * 0.9;
  *(float *)(&DAT_004cf880 + iVar7) = *(float *)(&DAT_004cf880 + iVar7) * 0.9;
  iVar7 = FUN_00425310(param_1);
  fVar1 = *(float *)(&DAT_004cf7a8 + iVar7 * 300);
  iVar7 = FUN_00425310(param_1);
  fVar2 = *(float *)(&DAT_004cf7ac + iVar7 * 300);
  iVar7 = FUN_00425310(param_1);
  fVar3 = *(float *)(&DAT_004cf7b0 + iVar7 * 300);
  puVar9 = (undefined4 *)((&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + 0x14 + DAT_004e0498);
  iVar7 = FUN_00425310(param_1);
  puVar10 = (undefined4 *)(&DAT_004cf778 + iVar7 * 300);
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  iVar7 = FUN_00425310(param_1);
  *(float *)(&DAT_004cf7a8 + iVar7 * 300) = fVar1 + fVar4;
  iVar7 = FUN_00425310(param_1);
  *(float *)(&DAT_004cf7ac + iVar7 * 300) = fVar2 + fVar5;
  iVar7 = FUN_00425310(param_1);
  *(float *)(&DAT_004cf7b0 + iVar7 * 300) = fVar3 + fVar6;
  return;
}


