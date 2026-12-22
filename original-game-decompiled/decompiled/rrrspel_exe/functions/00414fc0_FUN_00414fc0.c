
/* ==== FUN_00414fc0 @ 00414fc0 ==== 
 * signature: undefined __stdcall FUN_00414fc0(void)
 * body: 00414fc0-004152ac
 */

void FUN_00414fc0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00458e50(&DAT_004e5e00,s_S_SHADOW_0048bb60);
  DAT_004dcf28 = FUN_00451a0f(0,0,0,0,0,0,iVar1,0,0);
  *(undefined4 *)(DAT_0050ce28 + DAT_004dcf28 * 0xa9 + 0xa1) = 2;
  if (DAT_004dcf28 < 0) {
    FUN_00465b80(s__init_car_shadow_object__Not_eno_0048bb6c);
  }
  iVar2 = *(int *)(*(int *)(*(int *)(DAT_0050ce28 + DAT_004dcf28 + 4 + DAT_004dcf28 * 0xa8) * 9 + 4
                           + DAT_0050d178) +
                  *(int *)(DAT_0050ce28 + DAT_004dcf28 + DAT_004dcf28 * 0xa8 + 8) * 4) * 0x10;
  iVar1 = *(int *)(iVar2 + DAT_0050d130 + 4);
  iVar2 = *(int *)(iVar2 + DAT_0050d130) * 0xbc;
  if (*(int *)(DAT_0050d0e0 + 0x84 + iVar2) != 4) {
    FUN_00465b80(s__s__d____shadow_mesh___d__is_not_0048bbd0);
  }
  *(undefined4 *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x10) = 0x80000000;
  *(undefined4 *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x14) = 0;
  *(undefined4 *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x30) = 0x80000000;
  *(undefined4 *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x34) = 0;
  *(undefined4 *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x50) = 0x80000000;
  *(undefined4 *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x54) = 0;
  *(undefined4 *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x70) = 0x80000000;
  *(undefined4 *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x74) = 0;
  *(undefined4 *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x10) = 0x80000000;
  iVar1 = iVar1 * 0x48;
  *(float *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x38) =
       2.0 / (float)*(int *)(DAT_0050d070 + 0x24 + iVar1);
  *(float *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x3c) =
       2.0 / (float)*(int *)(DAT_0050d070 + 0x24 + iVar1);
  *(float *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x18) =
       1.0 - 2.0 / (float)*(int *)(DAT_0050d070 + 0x24 + iVar1);
  *(float *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x1c) =
       2.0 / (float)*(int *)(DAT_0050d070 + 0x24 + iVar1);
  *(float *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x78) =
       1.0 - 2.0 / (float)*(int *)(DAT_0050d070 + 0x24 + iVar1);
  *(float *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x7c) =
       1.0 - 2.0 / (float)*(int *)(DAT_0050d070 + 0x24 + iVar1);
  *(float *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x58) =
       2.0 / (float)*(int *)(DAT_0050d070 + 0x24 + iVar1);
  *(float *)(*(int *)(DAT_0050d0e0 + 0x80 + iVar2) + 0x5c) =
       1.0 - 2.0 / (float)*(int *)(DAT_0050d070 + 0x24 + iVar1);
  return;
}


