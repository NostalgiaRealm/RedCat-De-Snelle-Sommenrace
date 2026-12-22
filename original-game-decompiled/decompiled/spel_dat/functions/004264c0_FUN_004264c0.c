
/* ==== FUN_004264c0 @ 004264c0 ==== 
 * signature: undefined __cdecl FUN_004264c0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, float param_5, undefined4 param_6, float param_7)
 * body: 004264c0-004266b4
 */

void __cdecl
FUN_004264c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5,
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
  
  puVar6 = (undefined4 *)((&DAT_004cd140)[DAT_004cd190] * 0x160 + 0x14 + DAT_0050b4a0);
  puVar7 = local_40;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  local_c = param_3;
  local_10 = param_2;
  local_8 = param_4;
  iVar4 = FUN_00425f00(param_1);
  puVar6 = local_40;
  puVar7 = (undefined4 *)(&DAT_004f9a88 + iVar4 * 300);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  iVar4 = FUN_00425f00(param_1);
  *(undefined4 *)(&DAT_004f9bb0 + iVar4 * 300) = 1;
  FUN_00464af0(0x509578);
  lVar8 = __ftol();
  iVar4 = FUN_00425f00(param_1);
  *(int *)(&DAT_004f9ba0 + iVar4 * 300) = (int)lVar8;
  uVar1 = FUN_0048fc95();
  iVar4 = FUN_00425f00(param_1);
  *(int *)(&DAT_004f9ba4 + iVar4 * 300) = (int)uVar1 % 3;
  uVar1 = FUN_0048fc95();
  uVar2 = FUN_0048fc95();
  uVar3 = FUN_0048fc95();
  iVar4 = FUN_00425f00(param_1);
  iVar5 = *(int *)(&DAT_004f9ba0 + iVar4 * 300);
  iVar4 = FUN_00425f00(param_1);
  iVar4 = iVar4 * 300;
  *(float *)(&DAT_004f9b88 + iVar4) = ((float)(int)uVar1 * 7.629627e-06 + 0.75) * param_5;
  *(float *)(&DAT_004f9b8c + iVar4) = ((float)((int)uVar3 % 0x23) + 9.0) / (float)iVar5;
  *(float *)(&DAT_004f9b90 + iVar4) = ((float)(int)uVar2 * 7.629627e-06 + 0.75) * param_7;
  iVar4 = FUN_00425f00(param_1);
  *(undefined4 *)(&DAT_004f9ba8 + iVar4 * 300) = 0x40e00000;
  iVar4 = FUN_00425f00(param_1);
  *(undefined4 *)(&DAT_004f9bac + iVar4 * 300) = 0x40e00000;
  iVar4 = FUN_00425f00(param_1);
  iVar5 = FUN_00425f30(0);
  *(undefined4 *)(&DAT_004f9ad8 + iVar4 * 300 + iVar5 * 0x20) = DAT_004fece0;
  return;
}


