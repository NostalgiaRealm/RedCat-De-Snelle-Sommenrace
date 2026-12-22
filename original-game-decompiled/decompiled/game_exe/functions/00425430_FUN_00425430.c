
/* ==== FUN_00425430 @ 00425430 ==== 
 * signature: undefined __cdecl FUN_00425430(int param_1)
 * body: 00425430-004256cd
 */

void __cdecl FUN_00425430(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  iVar5 = FUN_00425310(param_1);
  fVar1 = *(float *)(&DAT_004cf898 + iVar5 * 300);
  iVar5 = FUN_00425310(param_1);
  fVar2 = *(float *)(&DAT_004cf89c + iVar5 * 300);
  iVar5 = FUN_00425310(param_1);
  fVar1 = 29.0 / (float)*(int *)(&DAT_004cf890 + iVar5 * 300) + fVar1;
  iVar5 = FUN_00425310(param_1);
  fVar2 = 29.0 / (float)*(int *)(&DAT_004cf890 + iVar5 * 300) + fVar2;
  fVar3 = fVar1 * 0.5;
  iVar5 = FUN_00425310(param_1);
  iVar6 = FUN_00425340(1);
  *(float *)(&DAT_004cf7b8 + iVar5 * 300 + iVar6 * 0x20) = -fVar3;
  fVar4 = fVar2 * 0.5;
  iVar5 = FUN_00425310(param_1);
  iVar6 = FUN_00425340(1);
  *(float *)(&DAT_004cf7bc + iVar5 * 300 + iVar6 * 0x20) = -fVar4;
  iVar5 = FUN_00425310(param_1);
  iVar6 = FUN_00425340(2);
  *(float *)(&DAT_004cf7b8 + iVar5 * 300 + iVar6 * 0x20) = -fVar3;
  iVar5 = FUN_00425310(param_1);
  iVar6 = FUN_00425340(2);
  *(float *)(&DAT_004cf7bc + iVar5 * 300 + iVar6 * 0x20) = fVar4;
  iVar5 = FUN_00425310(param_1);
  iVar6 = FUN_00425340(3);
  *(float *)(&DAT_004cf7b8 + iVar5 * 300 + iVar6 * 0x20) = fVar3;
  iVar5 = FUN_00425310(param_1);
  iVar6 = FUN_00425340(3);
  *(float *)(&DAT_004cf7bc + iVar5 * 300 + iVar6 * 0x20) = fVar4;
  iVar5 = FUN_00425310(param_1);
  iVar6 = FUN_00425340(4);
  *(float *)(&DAT_004cf7b8 + iVar5 * 300 + iVar6 * 0x20) = fVar3;
  iVar5 = FUN_00425310(param_1);
  iVar6 = FUN_00425340(4);
  *(float *)(&DAT_004cf7bc + iVar5 * 300 + iVar6 * 0x20) = -fVar4;
  iVar5 = FUN_00425310(param_1);
  iVar6 = FUN_00425340(1);
  iVar7 = FUN_00425310(param_1);
  iVar8 = FUN_00425340(5);
  puVar10 = (undefined4 *)(&DAT_004cf7b8 + iVar5 * 300 + iVar6 * 0x20);
  puVar11 = (undefined4 *)(&DAT_004cf7b8 + iVar7 * 300 + iVar8 * 0x20);
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  iVar5 = FUN_00425310(param_1);
  *(float *)(&DAT_004cf898 + iVar5 * 300) = fVar1;
  iVar5 = FUN_00425310(param_1);
  *(float *)(&DAT_004cf89c + iVar5 * 300) = fVar2;
  return;
}


