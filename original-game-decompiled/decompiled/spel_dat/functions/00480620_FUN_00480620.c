
/* ==== FUN_00480620 @ 00480620 ==== 
 * signature: undefined __cdecl FUN_00480620(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, int param_5, uint param_6, uint param_7)
 * body: 00480620-004807b5
 */

void __cdecl
FUN_00480620(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            uint param_6,uint param_7)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_00530b9c == 0) {
    FUN_00483730((byte *)s__s__d____viewport_array_not_init_004c4330);
  }
  if ((param_5 + param_3 < 0) || (DAT_004c4d58 < param_5 + param_3)) {
    FUN_00483730((byte *)s__s__d____error_illegal_x_size_of_004c4414);
  }
  if (((int)(param_5 + param_7) < 0) || (DAT_004c4d5c < (int)(param_5 + param_7))) {
    FUN_00483730((byte *)s__s__d____error_illegal_y_size_of_004c43d4);
  }
  piVar2 = DAT_00530b98;
  if (DAT_00530b98[3] == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((param_3 < 0) || (piVar2[1] <= param_3)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(piVar2[4] + param_3) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar4 = *(int *)(*piVar2 + param_3 * 4);
  *(int *)(iVar4 + 8) = param_5;
  *(int *)(iVar4 + 4) = param_3;
  iVar5 = (param_6 ^ (int)param_6 >> 0x1f) - ((int)param_6 >> 0x1f);
  *(undefined4 *)(iVar4 + 0x14) = 0xbf800000;
  *(int *)(iVar4 + 0xc) = iVar5;
  uVar3 = (param_7 ^ (int)param_7 >> 0x1f) - ((int)param_7 >> 0x1f);
  *(uint *)(iVar4 + 0x10) = uVar3;
  *(undefined4 *)(iVar4 + 0x1c) = 0x40000000;
  fVar1 = (float)uVar3 / (float)iVar5;
  *(undefined4 *)(iVar4 + 0x34) = 1;
  *(float *)(iVar4 + 0x3c) = fVar1;
  *(float *)(iVar4 + 0x18) = fVar1;
  *(float *)(iVar4 + 0x20) = fVar1 + fVar1;
  if (*(int *)(iVar4 + 0x30) == 1) {
    iVar4 = (**(code **)(**(int **)(iVar4 + 0x2c) + 0x44))(*(int **)(iVar4 + 0x2c),iVar4);
    if (iVar4 != 0) {
      FUN_0047e280(iVar4);
      FUN_00483730((byte *)s__s__d___D3DError_Creating_viewpo_004c43a8);
    }
  }
  return;
}


