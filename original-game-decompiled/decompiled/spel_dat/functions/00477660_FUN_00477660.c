
/* ==== FUN_00477660 @ 00477660 ==== 
 * signature: int __cdecl FUN_00477660(undefined4 param_1, char * param_2)
 * body: 00477660-004777b0
 */

int __cdecl FUN_00477660(undefined4 param_1,char *param_2)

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
  FUN_00477db0((void *)(iVar2 + DAT_00530730),param_2,0);
  if (DAT_0053073c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar1 < 0) || (DAT_00530734 <= iVar1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_00530740 + iVar1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    *(undefined4 *)(iVar2 + 0x44 + DAT_00530730) = 1;
    return iVar1;
  }
  *(undefined4 *)(iVar2 + 0x44 + DAT_00530730) = 1;
  return iVar1;
}


