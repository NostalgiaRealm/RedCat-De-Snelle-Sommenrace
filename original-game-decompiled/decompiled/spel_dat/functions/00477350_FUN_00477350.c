
/* ==== FUN_00477350 @ 00477350 ==== 
 * signature: int __cdecl FUN_00477350(undefined4 param_1, char * param_2)
 * body: 00477350-0047765f
 */

int __cdecl FUN_00477350(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004772b0();
  if (DAT_0053073c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar1 < 0) || (DAT_00530734 <= iVar1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_00530740 + iVar1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar2 = iVar1 * 0x48;
  FUN_00477980((void *)(DAT_00530730 + iVar2),param_2,4);
  if (DAT_0053073c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar1 < 0) || (DAT_00530734 <= iVar1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_00530740 + iVar1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 *)(DAT_00530730 + 0x34 + iVar2) = 0;
  if (DAT_0053073c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar1 < 0) || (DAT_00530734 <= iVar1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_00530740 + iVar1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 *)(DAT_00530730 + 0x38 + iVar2) = 0;
  if (DAT_0053073c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar1 < 0) || (DAT_00530734 <= iVar1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_00530740 + iVar1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 *)(DAT_00530730 + 0x3c + iVar2) = 0x3f800000;
  if (DAT_0053073c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar1 < 0) || (DAT_00530734 <= iVar1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_00530740 + iVar1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 *)(DAT_00530730 + 0x40 + iVar2) = 0x3f800000;
  iVar2 = FUN_004787a0(&DAT_00530730,iVar1,0x4c2e50);
  *(undefined4 *)(iVar2 + 0x44) = 0;
  return iVar1;
}


