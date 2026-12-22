
/* ==== FUN_00424b30 @ 00424b30 ==== 
 * signature: undefined __cdecl FUN_00424b30(int param_1, float param_2, float param_3, float param_4, float param_5, undefined4 param_6, float param_7)
 * body: 00424b30-00424eb8
 */

void __cdecl
FUN_00424b30(int param_1,float param_2,float param_3,float param_4,float param_5,undefined4 param_6,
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
  
  puVar7 = &DAT_00505518;
  puVar8 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  uVar2 = FUN_0046cd00();
  local_10 = ((float)((int)uVar2 % 10) * 0.5 + param_2) - 2.5;
  uVar2 = FUN_0046cd00();
  local_c = ((float)((int)uVar2 % 10) * 0.5 + param_3) - 2.5;
  uVar2 = FUN_0046cd00();
  local_8 = ((float)((int)uVar2 % 10) * 0.5 + param_4) - 2.5;
  iVar5 = FUN_00424930(param_1);
  puVar7 = local_40;
  puVar8 = (undefined4 *)(&DAT_004c7de8 + iVar5 * 0x134);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  iVar5 = FUN_00424930(param_1);
  *(undefined4 *)(&DAT_004c7f18 + iVar5 * 0x134) = 1;
  FUN_00442180(0x4de758);
  lVar9 = __ftol();
  iVar5 = FUN_00424930(param_1);
  fVar1 = (float)DAT_004d5bf4;
  *(int *)(&DAT_004c7f14 + iVar5 * 0x134) = (int)lVar9;
  uVar2 = FUN_0046cd00();
  uVar3 = FUN_0046cd00();
  iVar5 = FUN_00424930(param_1);
  iVar5 = iVar5 * 0x134;
  *(float *)(&DAT_004c7ee8 + iVar5) =
       ((float)(int)uVar2 * 3.051851e-05 - -0.5) * fVar1 * 3.0 * param_5;
  *(undefined4 *)(&DAT_004c7eec + iVar5) = 0;
  *(float *)(&DAT_004c7ef0 + iVar5) =
       ((float)(int)uVar3 * 3.051851e-05 - -0.5) * fVar1 * 3.0 * param_7;
  iVar5 = FUN_00424930(param_1);
  fVar1 = (float)*(int *)(&DAT_004c7f14 + iVar5 * 0x134);
  iVar6 = FUN_00424930(param_1);
  iVar5 = iVar6 * 0x134;
  *(float *)(&DAT_004c7ee8 + iVar5) = *(float *)(&DAT_004c7ee8 + iVar6 * 0x134) / fVar1;
  *(float *)(&DAT_004c7eec + iVar5) = *(float *)(&DAT_004c7eec + iVar5) / fVar1;
  *(float *)(&DAT_004c7ef0 + iVar5) = *(float *)(&DAT_004c7ef0 + iVar5) / fVar1;
  uVar2 = FUN_0046cd00();
  uVar3 = FUN_0046cd00();
  uVar4 = FUN_0046cd00();
  iVar5 = FUN_00424930(param_1);
  iVar5 = iVar5 * 0x134;
  *(float *)(&DAT_004c7ef4 + iVar5) = (float)((int)uVar4 % 500) - 250.0;
  *(float *)(&DAT_004c7ef8 + iVar5) = (float)((int)uVar3 % 500) - 250.0;
  *(float *)(&DAT_004c7efc + iVar5) = (float)((int)uVar2 % 500) - 250.0;
  iVar5 = FUN_00424930(param_1);
  *(undefined4 *)(&DAT_004c7f0c + iVar5 * 0x134) = 0;
  uVar2 = FUN_0046cd00();
  iVar5 = (int)uVar2 % 0x32 + -0x19 + DAT_004d5bf4;
  iVar6 = FUN_00424930(param_1);
  *(float *)(&DAT_004c7f10 + iVar6 * 0x134) = (float)iVar5 * 0.02 - -1.5;
  iVar5 = FUN_00424930(param_1);
  if (*(float *)(&DAT_004c7f10 + iVar5 * 0x134) < 1.5) {
    iVar5 = FUN_00424930(param_1);
    *(undefined4 *)(&DAT_004c7f10 + iVar5 * 0x134) = 0x3fc00000;
  }
  iVar5 = FUN_00424930(param_1);
  if (2.3 < *(float *)(&DAT_004c7f10 + iVar5 * 0x134)) {
    iVar5 = FUN_00424930(param_1);
    *(undefined4 *)(&DAT_004c7f10 + iVar5 * 0x134) = 0x40133333;
  }
  return;
}


