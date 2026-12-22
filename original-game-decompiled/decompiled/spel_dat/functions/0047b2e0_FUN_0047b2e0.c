
/* ==== FUN_0047b2e0 @ 0047b2e0 ==== 
 * signature: int __cdecl FUN_0047b2e0(undefined4 param_1, undefined4 param_2, char * param_3)
 * body: 0047b2e0-0047b42a
 */

int __cdecl FUN_0047b2e0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0047b240();
  if (DAT_0053079c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar1 < 0) || (DAT_00530794 <= iVar1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005307a0 + iVar1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar2 = iVar1 * 0xbc;
  if (*(int *)(iVar2 + 4 + DAT_00530790) == 0) {
    *(undefined4 *)(iVar2 + DAT_00530790) = param_2;
  }
  else {
    FUN_00483730((byte *)s__s__d____illegal_change_of_mesh_t_004c3568);
  }
  if (DAT_0053079c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar1 < 0) || (DAT_00530794 <= iVar1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005307a0 + iVar1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  FUN_0047d360((void *)(iVar2 + DAT_00530790),param_3);
  return iVar1;
}


