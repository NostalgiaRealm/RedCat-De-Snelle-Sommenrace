
/* ==== FUN_0047b430 @ 0047b430 ==== 
 * signature: int __cdecl FUN_0047b430(undefined4 param_1, int param_2)
 * body: 0047b430-0047b69f
 */

int __cdecl FUN_0047b430(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  
  iVar2 = FUN_0047b240();
  if (DAT_0053079c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((param_2 < 0) || (DAT_00530794 <= param_2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005307a0 + param_2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  uVar1 = *(undefined4 *)(DAT_00530790 + param_2 * 0xbc);
  if (DAT_0053079c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar2 < 0) || (DAT_00530794 <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005307a0 + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar3 = iVar2 * 0xbc;
  if (*(int *)(iVar3 + 4 + DAT_00530790) == 0) {
    *(undefined4 *)(iVar3 + DAT_00530790) = uVar1;
  }
  else {
    FUN_00483730((byte *)s__s__d____illegal_change_of_mesh_t_004c3568);
  }
  if (DAT_0053079c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar2 < 0) || (DAT_00530794 <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005307a0 + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  FUN_0047bdf0((void *)(iVar3 + DAT_00530790),param_2,unaff_ESI);
  if (DAT_0053079c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar2 < 0) || (DAT_00530794 <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005307a0 + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  FUN_004809a0((void *)(iVar3 + 0xa8 + DAT_00530790),s_copy_mesh_004c359c);
  return iVar2;
}


