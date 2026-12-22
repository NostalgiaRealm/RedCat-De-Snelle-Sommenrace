
/* ==== FUN_00425580 @ 00425580 ==== 
 * signature: undefined __cdecl FUN_00425580(int param_1)
 * body: 00425580-004256da
 */

void __cdecl FUN_00425580(int param_1)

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
  
  iVar4 = FUN_00425520(param_1);
  puVar7 = (undefined4 *)(&DAT_004f20f8 + iVar4 * 0x134);
  puVar8 = local_40;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  iVar4 = FUN_00425520(param_1);
  fVar1 = *(float *)(&DAT_004f21f8 + iVar4 * 0x134);
  fVar2 = *(float *)(&DAT_004f21fc + iVar4 * 0x134);
  fVar3 = *(float *)(&DAT_004f2200 + iVar4 * 0x134);
  FUN_00425520(param_1);
  puVar7 = (undefined4 *)((&DAT_004cd140)[DAT_004cd190] * 0x160 + 0x14 + DAT_0050b4a0);
  puVar8 = local_40;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  local_c = fVar2 + local_c;
  local_8 = fVar3 + local_8;
  local_10 = fVar1 + local_10;
  iVar4 = FUN_00425520(param_1);
  iVar4 = *(int *)(&DAT_004f2224 + iVar4 * 0x134);
  iVar6 = FUN_00425520(param_1);
  iVar6 = *(int *)(&DAT_004f221c + iVar6 * 0x134);
  iVar5 = FUN_00425520(param_1);
  local_c = *(float *)(&DAT_004f2220 + iVar5 * 0x134) *
            *(float *)(DAT_00530580 +
                      ((int)(0x800 / (longlong)iVar4) * iVar6 + 300U & DAT_004c2d20) * 4) + local_c;
  iVar4 = FUN_00425520(param_1);
  puVar7 = local_40;
  puVar8 = (undefined4 *)(&DAT_004f20f8 + iVar4 * 0x134);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  return;
}


