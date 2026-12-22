
/* ==== FUN_00425ed0 @ 00425ed0 ==== 
 * signature: undefined __cdecl FUN_00425ed0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, float param_5, undefined4 param_6, float param_7)
 * body: 00425ed0-004260dc
 */

void __cdecl
FUN_00425ed0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5,
            undefined4 param_6,float param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined4 local_40 [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar6 = (undefined4 *)((&DAT_004aa608)[DAT_004aa658] * 0x160 + 0x14 + DAT_004e7df0);
  puVar7 = local_40;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  local_c = param_3;
  local_10 = param_2;
  local_8 = param_4;
  iVar4 = FUN_004258a0(param_1);
  puVar6 = local_40;
  puVar7 = (undefined4 *)(&DAT_004d6eb0 + iVar4 * 300);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  iVar4 = FUN_004258a0(param_1);
  *(undefined4 *)(&DAT_004d6fd8 + iVar4 * 300) = 1;
  FUN_00445e10(0x4e60c0);
  lVar8 = __ftol();
  iVar4 = FUN_004258a0(param_1);
  *(int *)(&DAT_004d6fc8 + iVar4 * 300) = (int)lVar8;
  uVar1 = FUN_00471770();
  iVar4 = FUN_004258a0(param_1);
  *(int *)(&DAT_004d6fcc + iVar4 * 300) = (int)uVar1 % 3;
  uVar1 = FUN_00471770();
  uVar2 = FUN_00471770();
  uVar3 = FUN_00471770();
  iVar4 = FUN_004258a0(param_1);
  iVar5 = *(int *)(&DAT_004d6fc8 + iVar4 * 300);
  iVar4 = FUN_004258a0(param_1);
  iVar4 = iVar4 * 300;
  *(float *)(&DAT_004d6fb0 + iVar4) = ((float)(int)uVar1 * 7.629627e-06 - -0.75) * param_5;
  *(float *)(&DAT_004d6fb4 + iVar4) = ((float)((int)uVar3 % 0x23) - -9.0) / (float)iVar5;
  *(float *)(&DAT_004d6fb8 + iVar4) = ((float)(int)uVar2 * 7.629627e-06 - -0.75) * param_7;
  iVar4 = FUN_004258a0(param_1);
  *(undefined4 *)(&DAT_004d6fd0 + iVar4 * 300) = 0x40e00000;
  iVar4 = FUN_004258a0(param_1);
  *(undefined4 *)(&DAT_004d6fd4 + iVar4 * 300) = 0x40e00000;
  iVar4 = FUN_004258a0(param_1);
  iVar5 = FUN_004258d0(0);
  *(undefined4 *)(&DAT_004d6f00 + iVar4 * 300 + iVar5 * 0x20) = DAT_004dc108;
  return;
}


