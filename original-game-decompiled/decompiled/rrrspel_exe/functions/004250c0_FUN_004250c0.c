
/* ==== FUN_004250c0 @ 004250c0 ==== 
 * signature: undefined __cdecl FUN_004250c0(int param_1, float param_2, float param_3, float param_4, float param_5, undefined4 param_6, float param_7)
 * body: 004250c0-00425448
 */

void __cdecl
FUN_004250c0(int param_1,float param_2,float param_3,float param_4,float param_5,undefined4 param_6,
            float param_7)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  longlong lVar9;
  undefined4 local_40 [12];
  float local_10;
  float local_c;
  float local_8;
  
  puVar7 = &DAT_0050ce80;
  puVar8 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  uVar2 = FUN_00471770();
  local_10 = ((float)((int)uVar2 % 10) * 0.5 + param_2) - 2.5;
  uVar2 = FUN_00471770();
  local_c = ((float)((int)uVar2 % 10) * 0.5 + param_3) - 2.5;
  uVar2 = FUN_00471770();
  local_8 = ((float)((int)uVar2 % 10) * 0.5 + param_4) - 2.5;
  iVar5 = FUN_00424ec0(param_1);
  puVar7 = local_40;
  puVar8 = (undefined4 *)(&DAT_004cf520 + iVar5 * 0x134);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  iVar5 = FUN_00424ec0(param_1);
  *(undefined4 *)(&DAT_004cf650 + iVar5 * 0x134) = 1;
  FUN_00445e10(0x4e60c0);
  lVar9 = __ftol();
  iVar5 = FUN_00424ec0(param_1);
  fVar1 = (float)DAT_004dd32c;
  *(int *)(&DAT_004cf64c + iVar5 * 0x134) = (int)lVar9;
  uVar2 = FUN_00471770();
  uVar3 = FUN_00471770();
  iVar5 = FUN_00424ec0(param_1);
  iVar5 = iVar5 * 0x134;
  *(float *)(&DAT_004cf620 + iVar5) =
       ((float)(int)uVar2 * 3.051851e-05 - -0.5) * fVar1 * 3.0 * param_5;
  *(undefined4 *)(&DAT_004cf624 + iVar5) = 0;
  *(float *)(&DAT_004cf628 + iVar5) =
       ((float)(int)uVar3 * 3.051851e-05 - -0.5) * fVar1 * 3.0 * param_7;
  iVar5 = FUN_00424ec0(param_1);
  fVar1 = (float)*(int *)(&DAT_004cf64c + iVar5 * 0x134);
  iVar6 = FUN_00424ec0(param_1);
  iVar5 = iVar6 * 0x134;
  *(float *)(&DAT_004cf620 + iVar5) = *(float *)(&DAT_004cf620 + iVar6 * 0x134) / fVar1;
  *(float *)(&DAT_004cf624 + iVar5) = *(float *)(&DAT_004cf624 + iVar5) / fVar1;
  *(float *)(&DAT_004cf628 + iVar5) = *(float *)(&DAT_004cf628 + iVar5) / fVar1;
  uVar2 = FUN_00471770();
  uVar3 = FUN_00471770();
  uVar4 = FUN_00471770();
  iVar5 = FUN_00424ec0(param_1);
  iVar5 = iVar5 * 0x134;
  *(float *)(&DAT_004cf62c + iVar5) = (float)((int)uVar4 % 500) - 250.0;
  *(float *)(&DAT_004cf630 + iVar5) = (float)((int)uVar3 % 500) - 250.0;
  *(float *)(&DAT_004cf634 + iVar5) = (float)((int)uVar2 % 500) - 250.0;
  iVar5 = FUN_00424ec0(param_1);
  *(undefined4 *)(&DAT_004cf644 + iVar5 * 0x134) = 0;
  uVar2 = FUN_00471770();
  iVar5 = (int)uVar2 % 0x32 + -0x19 + DAT_004dd32c;
  iVar6 = FUN_00424ec0(param_1);
  *(float *)(&DAT_004cf648 + iVar6 * 0x134) = (float)iVar5 * 0.02 - -1.5;
  iVar5 = FUN_00424ec0(param_1);
  if (*(float *)(&DAT_004cf648 + iVar5 * 0x134) < 1.5) {
    iVar5 = FUN_00424ec0(param_1);
    *(undefined4 *)(&DAT_004cf648 + iVar5 * 0x134) = 0x3fc00000;
  }
  iVar5 = FUN_00424ec0(param_1);
  if (2.3 < *(float *)(&DAT_004cf648 + iVar5 * 0x134)) {
    iVar5 = FUN_00424ec0(param_1);
    *(undefined4 *)(&DAT_004cf648 + iVar5 * 0x134) = 0x40133333;
  }
  return;
}


