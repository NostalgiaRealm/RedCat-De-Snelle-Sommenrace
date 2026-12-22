
/* ==== FUN_00473840 @ 00473840 ==== 
 * signature: undefined __cdecl FUN_00473840(int param_1)
 * body: 00473840-00473b0e
 */

void __cdecl FUN_00473840(int param_1)

{
  int iVar1;
  
  if (DAT_005304f4 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((param_1 < 0) || (DAT_005304ec <= param_1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005304f8 + param_1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar1 = param_1 * 0xa9;
  *(undefined4 *)(iVar1 + 0x91 + DAT_005304e8) = 0xffffffff;
  if (DAT_005304f4 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((param_1 < 0) || (DAT_005304ec <= param_1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005304f8 + param_1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 *)(iVar1 + 0xa1 + DAT_005304e8) = 1;
  if (DAT_005304f4 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((param_1 < 0) || (DAT_005304ec <= param_1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005304f8 + param_1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 *)(iVar1 + 0x99 + DAT_005304e8) = 0xffffffff;
  if (DAT_005304f4 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((param_1 < 0) || (DAT_005304ec <= param_1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005304f8 + param_1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 *)(iVar1 + 0x95 + DAT_005304e8) = 0xffffffff;
  if (DAT_005304f4 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__free__s__d__of_004c2b74);
  }
  if ((-1 < param_1) && (param_1 < DAT_005304ec)) {
    *(undefined1 *)(DAT_005304f8 + param_1) = 0;
    return;
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__free_illegal_i_004c2b30);
  *(undefined1 *)(DAT_005304f8 + param_1) = 0;
  return;
}


