
/* ==== FUN_00415820 @ 00415820 ==== 
 * signature: undefined __stdcall FUN_00415820(void)
 * body: 00415820-00415b10
 */

void FUN_00415820(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EDI;
  
  iVar1 = FUN_00479e00(&DAT_00508a70,s_S_SHADOW_004a9114);
  DAT_005001aa = FUN_00474290(0,0,0,0,0,0,iVar1,0,0,unaff_EDI);
  *(undefined4 *)(DAT_005304e8 + DAT_005001aa * 0xa9 + 0xa1) = 2;
  if (DAT_005001aa < 0) {
    FUN_00483730((byte *)s__init_car_shadow_object__Not_eno_004a9120);
  }
  iVar2 = *(int *)(*(int *)(*(int *)(DAT_005304e8 + DAT_005001aa + 4 + DAT_005001aa * 0xa8) * 9 + 4
                           + DAT_00530828) +
                  *(int *)(DAT_005304e8 + DAT_005001aa + DAT_005001aa * 0xa8 + 8) * 4) * 0x10;
  iVar1 = *(int *)(iVar2 + DAT_005307e0 + 4);
  iVar2 = *(int *)(iVar2 + DAT_005307e0) * 0xbc;
  if (*(int *)(iVar2 + 0x84 + DAT_00530790) != 4) {
    FUN_00483730((byte *)s__s__d____shadow_mesh___d__is_not_004a9184);
  }
  *(undefined4 *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x10) = 0x80000000;
  *(undefined4 *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x14) = 0;
  *(undefined4 *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x30) = 0x80000000;
  *(undefined4 *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x34) = 0;
  *(undefined4 *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x50) = 0x80000000;
  *(undefined4 *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x54) = 0;
  *(undefined4 *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x70) = 0x80000000;
  *(undefined4 *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x74) = 0;
  *(undefined4 *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x10) = 0x80000000;
  iVar1 = iVar1 * 0x48;
  *(float *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x38) =
       2.0 / (float)*(int *)(iVar1 + 0x24 + DAT_00530730);
  *(float *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x3c) =
       2.0 / (float)*(int *)(iVar1 + 0x24 + DAT_00530730);
  *(float *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x18) =
       1.0 - 2.0 / (float)*(int *)(iVar1 + 0x24 + DAT_00530730);
  *(float *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x1c) =
       2.0 / (float)*(int *)(iVar1 + 0x24 + DAT_00530730);
  *(float *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x78) =
       1.0 - 2.0 / (float)*(int *)(iVar1 + 0x24 + DAT_00530730);
  *(float *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x7c) =
       1.0 - 2.0 / (float)*(int *)(iVar1 + 0x24 + DAT_00530730);
  *(float *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x58) =
       2.0 / (float)*(int *)(iVar1 + 0x24 + DAT_00530730);
  *(float *)(*(int *)(iVar2 + 0x80 + DAT_00530790) + 0x5c) =
       1.0 - 2.0 / (float)*(int *)(iVar1 + 0x24 + DAT_00530730);
  return;
}


