
/* ==== FUN_00425d00 @ 00425d00 ==== 
 * signature: undefined __cdecl FUN_00425d00(int param_1)
 * body: 00425d00-00425e95
 */

void __cdecl FUN_00425d00(int param_1)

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
  
  FUN_00425900(param_1);
  FUN_004259c0(param_1);
  FUN_00425c60(param_1);
  iVar7 = FUN_004258a0(param_1);
  fVar4 = *(float *)(&DAT_004d6fb0 + iVar7 * 300);
  fVar5 = *(float *)(&DAT_004d6fb4 + iVar7 * 300);
  fVar6 = *(float *)(&DAT_004d6fb8 + iVar7 * 300);
  iVar8 = FUN_004258a0(param_1);
  iVar7 = iVar8 * 300;
  *(float *)(&DAT_004d6fb0 + iVar7) = *(float *)(&DAT_004d6fb0 + iVar8 * 300) * 0.9;
  *(float *)(&DAT_004d6fb4 + iVar7) = *(float *)(&DAT_004d6fb4 + iVar7) * 0.9;
  *(float *)(&DAT_004d6fb8 + iVar7) = *(float *)(&DAT_004d6fb8 + iVar7) * 0.9;
  iVar7 = FUN_004258a0(param_1);
  fVar1 = *(float *)(&DAT_004d6ee0 + iVar7 * 300);
  iVar7 = FUN_004258a0(param_1);
  fVar2 = *(float *)(&DAT_004d6ee4 + iVar7 * 300);
  iVar7 = FUN_004258a0(param_1);
  fVar3 = *(float *)(&DAT_004d6ee8 + iVar7 * 300);
  puVar9 = (undefined4 *)((&DAT_004aa608)[DAT_004aa658] * 0x160 + 0x14 + DAT_004e7df0);
  iVar7 = FUN_004258a0(param_1);
  puVar10 = (undefined4 *)(&DAT_004d6eb0 + iVar7 * 300);
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  iVar7 = FUN_004258a0(param_1);
  *(float *)(&DAT_004d6ee0 + iVar7 * 300) = fVar1 + fVar4;
  iVar7 = FUN_004258a0(param_1);
  *(float *)(&DAT_004d6ee4 + iVar7 * 300) = fVar2 + fVar5;
  iVar7 = FUN_004258a0(param_1);
  *(float *)(&DAT_004d6ee8 + iVar7 * 300) = fVar3 + fVar6;
  return;
}


