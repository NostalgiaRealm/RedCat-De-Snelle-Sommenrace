
/* ==== FUN_0047a9b0 @ 0047a9b0 ==== 
 * signature: int __stdcall FUN_0047a9b0(int param_1)
 * body: 0047a9b0-0047ab1c
 */

int FUN_0047a9b0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (DAT_00530834 == 0) {
      FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
    }
    if ((param_1 < 0) || (DAT_0053082c <= param_1)) {
      FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    }
    if (*(char *)(DAT_00530838 + param_1) == '\0') {
      FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    }
    if (*(int *)(param_1 * 9 + DAT_00530828) <= iVar1) {
      FUN_00483730((byte *)s___s__d___no_free_index_in_index_f_004c34bc);
      return -1;
    }
    if (DAT_00530834 == 0) {
      FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
    }
    if ((param_1 < 0) || (DAT_0053082c <= param_1)) {
      FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    }
    if (*(char *)(DAT_00530838 + param_1) == '\0') {
      FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    }
    if (*(int *)(*(int *)(param_1 * 9 + 4 + DAT_00530828) + iVar1 * 4) == -1) break;
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


