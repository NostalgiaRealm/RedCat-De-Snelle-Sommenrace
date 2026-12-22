
/* ==== FUN_00414ca0 @ 00414ca0 ==== 
 * signature: undefined __stdcall FUN_00414ca0(void)
 * body: 00414ca0-00414f8c
 */

void FUN_00414ca0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004544bc(&DAT_004de4c8,s_S_SHADOW_00484a90);
  DAT_004d57f0 = FUN_0044d2cf(0,0,0,0,0,0,iVar1,0,0);
  *(undefined4 *)(DAT_005054c0 + DAT_004d57f0 * 0xa9 + 0xa1) = 2;
  if (DAT_004d57f0 < 0) {
    FUN_004611f0(s__init_car_shadow_object__Not_eno_00484a9c);
  }
  iVar2 = *(int *)(*(int *)(*(int *)(DAT_005054c0 + DAT_004d57f0 + 4 + DAT_004d57f0 * 0xa8) * 9 + 4
                           + DAT_00505800) +
                  *(int *)(DAT_005054c0 + DAT_004d57f0 + DAT_004d57f0 * 0xa8 + 8) * 4) * 0x10;
  iVar1 = *(int *)(iVar2 + DAT_005057b8 + 4);
  iVar2 = *(int *)(iVar2 + DAT_005057b8) * 0xbc;
  if (*(int *)(DAT_00505768 + 0x84 + iVar2) != 4) {
    FUN_004611f0(s__s__d____shadow_mesh___d__is_not_00484b00);
  }
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x10) = 0x80000000;
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x14) = 0;
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x30) = 0x80000000;
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x34) = 0;
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x50) = 0x80000000;
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x54) = 0;
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x70) = 0x80000000;
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x74) = 0;
  *(undefined4 *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x10) = 0x80000000;
  iVar1 = iVar1 * 0x48;
  *(float *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x38) =
       2.0 / (float)*(int *)(DAT_00505708 + 0x24 + iVar1);
  *(float *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x3c) =
       2.0 / (float)*(int *)(DAT_00505708 + 0x24 + iVar1);
  *(float *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x18) =
       1.0 - 2.0 / (float)*(int *)(DAT_00505708 + 0x24 + iVar1);
  *(float *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x1c) =
       2.0 / (float)*(int *)(DAT_00505708 + 0x24 + iVar1);
  *(float *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x78) =
       1.0 - 2.0 / (float)*(int *)(DAT_00505708 + 0x24 + iVar1);
  *(float *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x7c) =
       1.0 - 2.0 / (float)*(int *)(DAT_00505708 + 0x24 + iVar1);
  *(float *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x58) =
       2.0 / (float)*(int *)(DAT_00505708 + 0x24 + iVar1);
  *(float *)(*(int *)(DAT_00505768 + 0x80 + iVar2) + 0x5c) =
       1.0 - 2.0 / (float)*(int *)(DAT_00505708 + 0x24 + iVar1);
  return;
}


