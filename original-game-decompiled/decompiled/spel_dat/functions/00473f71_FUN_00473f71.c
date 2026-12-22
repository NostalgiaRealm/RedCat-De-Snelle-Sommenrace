
/* ==== FUN_00473f71 @ 00473f71 ==== 
 * signature: int __cdecl FUN_00473f71(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00473f71-00474280
 */

int __cdecl
FUN_00473f71(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_00473ba0();
  if (DAT_005304f4 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar2 < 0) || (DAT_005304ec <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005304f8 + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar1 = iVar2 * 0xa9;
  *(undefined4 *)(iVar1 + DAT_005304e8) = 2;
  if (DAT_005304f4 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar2 < 0) || (DAT_005304ec <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005304f8 + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 *)(iVar1 + 4 + DAT_005304e8) = param_3;
  if (DAT_005304f4 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar2 < 0) || (DAT_005304ec <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005304f8 + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 *)(iVar1 + 8 + DAT_005304e8) = param_4;
  if (DAT_005304f4 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar2 < 0) || (DAT_005304ec <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005304f8 + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 *)(iVar1 + 0x9d + DAT_005304e8) = param_5;
  if (DAT_005304f4 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar2 < 0) || (DAT_005304ec <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005304f8 + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    *(undefined4 *)(iVar1 + 0x91 + DAT_005304e8) = 1;
    return iVar2;
  }
  *(undefined4 *)(iVar1 + 0x91 + DAT_005304e8) = 1;
  return iVar2;
}


