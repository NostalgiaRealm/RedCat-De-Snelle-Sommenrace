
/* ==== FUN_00425940 @ 00425940 ==== 
 * signature: undefined __cdecl FUN_00425940(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, float param_5, undefined4 param_6, float param_7)
 * body: 00425940-00425b4c
 */

void __cdecl
FUN_00425940(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5,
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
  
  puVar6 = (undefined4 *)((&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + 0x14 + DAT_004e0498);
  puVar7 = local_40;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  local_c = param_3;
  local_10 = param_2;
  local_8 = param_4;
  iVar4 = FUN_00425310(param_1);
  puVar6 = local_40;
  puVar7 = (undefined4 *)(&DAT_004cf778 + iVar4 * 300);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  iVar4 = FUN_00425310(param_1);
  *(undefined4 *)(&DAT_004cf8a0 + iVar4 * 300) = 1;
  FUN_00442180(0x4de758);
  lVar8 = __ftol();
  iVar4 = FUN_00425310(param_1);
  *(int *)(&DAT_004cf890 + iVar4 * 300) = (int)lVar8;
  uVar1 = FUN_0046cd00();
  iVar4 = FUN_00425310(param_1);
  *(int *)(&DAT_004cf894 + iVar4 * 300) = (int)uVar1 % 3;
  uVar1 = FUN_0046cd00();
  uVar2 = FUN_0046cd00();
  uVar3 = FUN_0046cd00();
  iVar4 = FUN_00425310(param_1);
  iVar5 = *(int *)(&DAT_004cf890 + iVar4 * 300);
  iVar4 = FUN_00425310(param_1);
  iVar4 = iVar4 * 300;
  *(float *)(&DAT_004cf878 + iVar4) = ((float)(int)uVar1 * 7.629627e-06 - -0.75) * param_5;
  *(float *)(&DAT_004cf87c + iVar4) = ((float)((int)uVar3 % 0x23) - -9.0) / (float)iVar5;
  *(float *)(&DAT_004cf880 + iVar4) = ((float)(int)uVar2 * 7.629627e-06 - -0.75) * param_7;
  iVar4 = FUN_00425310(param_1);
  *(undefined4 *)(&DAT_004cf898 + iVar4 * 300) = 0x40e00000;
  iVar4 = FUN_00425310(param_1);
  *(undefined4 *)(&DAT_004cf89c + iVar4 * 300) = 0x40e00000;
  iVar4 = FUN_00425310(param_1);
  iVar5 = FUN_00425340(0);
  *(undefined4 *)(&DAT_004cf7c8 + iVar4 * 300 + iVar5 * 0x20) = DAT_004d49d0;
  return;
}


