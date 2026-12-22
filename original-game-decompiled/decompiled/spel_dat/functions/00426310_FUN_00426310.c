
/* ==== FUN_00426310 @ 00426310 ==== 
 * signature: undefined __cdecl FUN_00426310(int param_1)
 * body: 00426310-00426484
 */

void __cdecl FUN_00426310(int param_1)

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
  
  FUN_00425f60(param_1);
  FUN_00426010(param_1);
  FUN_00426270(param_1);
  iVar7 = FUN_00425f00(param_1);
  fVar4 = *(float *)(&DAT_004f9b88 + iVar7 * 300);
  fVar5 = *(float *)(&DAT_004f9b8c + iVar7 * 300);
  fVar6 = *(float *)(&DAT_004f9b90 + iVar7 * 300);
  iVar8 = FUN_00425f00(param_1);
  iVar7 = iVar8 * 300;
  *(float *)(&DAT_004f9b88 + iVar7) = *(float *)(&DAT_004f9b88 + iVar8 * 300) * 0.9;
  *(float *)(&DAT_004f9b8c + iVar7) = *(float *)(&DAT_004f9b8c + iVar7) * 0.9;
  *(float *)(&DAT_004f9b90 + iVar7) = *(float *)(&DAT_004f9b90 + iVar7) * 0.9;
  iVar7 = FUN_00425f00(param_1);
  fVar1 = *(float *)(&DAT_004f9ab8 + iVar7 * 300);
  iVar7 = FUN_00425f00(param_1);
  fVar2 = *(float *)(&DAT_004f9abc + iVar7 * 300);
  iVar7 = FUN_00425f00(param_1);
  fVar3 = *(float *)(&DAT_004f9ac0 + iVar7 * 300);
  puVar9 = (undefined4 *)((&DAT_004cd140)[DAT_004cd190] * 0x160 + 0x14 + DAT_0050b4a0);
  iVar7 = FUN_00425f00(param_1);
  puVar10 = (undefined4 *)(&DAT_004f9a88 + iVar7 * 300);
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  iVar7 = FUN_00425f00(param_1);
  *(float *)(&DAT_004f9ab8 + iVar7 * 300) = fVar4 + fVar1;
  iVar7 = FUN_00425f00(param_1);
  *(float *)(&DAT_004f9abc + iVar7 * 300) = fVar5 + fVar2;
  iVar7 = FUN_00425f00(param_1);
  *(float *)(&DAT_004f9ac0 + iVar7 * 300) = fVar6 + fVar3;
  return;
}


