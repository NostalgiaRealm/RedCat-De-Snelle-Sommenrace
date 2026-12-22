
/* ==== FUN_00474600 @ 00474600 ==== 
 * signature: undefined4 __cdecl FUN_00474600(int param_1)
 * body: 00474600-0047487e
 */

undefined4 __cdecl FUN_00474600(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_005304f4 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((param_1 < 0) || (DAT_005304ec <= param_1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005304f8 + param_1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  if (DAT_005304f4 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((param_1 < 0) || (DAT_005304ec <= param_1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005304f8 + param_1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar2 = param_1 * 0xa9;
  iVar1 = iVar2 + DAT_005304e8;
  *(float *)(iVar1 + 0x50) =
       *(float *)(iVar2 + 0x5c + DAT_005304e8) + *(float *)(iVar2 + 0x50 + DAT_005304e8);
  *(float *)(iVar1 + 0x54) = *(float *)(iVar1 + 0x60) + *(float *)(iVar1 + 0x54);
  *(float *)(iVar1 + 0x58) = *(float *)(iVar1 + 100) + *(float *)(iVar1 + 0x58);
  if (DAT_005304f4 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((param_1 < 0) || (DAT_005304ec <= param_1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005304f8 + param_1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  if (DAT_005304f4 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((param_1 < 0) || (DAT_005304ec <= param_1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005304f8 + param_1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar2 = DAT_005304e8 + iVar2;
  *(float *)(iVar2 + 0x74) = *(float *)(iVar2 + 0x68) + *(float *)(iVar2 + 0x74);
  *(float *)(iVar2 + 0x78) = *(float *)(iVar2 + 0x6c) + *(float *)(iVar2 + 0x78);
  *(float *)(iVar2 + 0x7c) = *(float *)(iVar2 + 0x70) + *(float *)(iVar2 + 0x7c);
  return 0;
}


