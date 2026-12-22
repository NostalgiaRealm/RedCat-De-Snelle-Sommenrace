
/* ==== FUN_00480510 @ 00480510 ==== 
 * signature: undefined __cdecl FUN_00480510(int param_1)
 * body: 00480510-004805e3
 */

void __cdecl FUN_00480510(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_00530b9c == 0) {
    FUN_00483730((byte *)s__s__d____viewport_array_not_init_004c4330);
  }
  piVar1 = DAT_00530b98;
  DAT_00530ba0 = param_1;
  if (DAT_00530b98[3] == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((param_1 < 0) || (piVar1[1] <= param_1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(piVar1[4] + param_1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar2 = (**(code **)(*DAT_00530acc + 0x34))
                    (DAT_00530acc,*(undefined4 *)(*(int *)(*piVar1 + param_1 * 4) + 0x2c));
  if (iVar2 != 0) {
    FUN_0047e280(iVar2);
    FUN_00483730((byte *)s__s__d___D3DError_Setting_viewpor_004c437c);
  }
  return;
}


