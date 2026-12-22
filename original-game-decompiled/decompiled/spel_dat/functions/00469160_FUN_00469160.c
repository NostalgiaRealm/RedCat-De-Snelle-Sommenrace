
/* ==== FUN_00469160 @ 00469160 ==== 
 * signature: int __cdecl FUN_00469160(undefined4 param_1, int * param_2, int * param_3)
 * body: 00469160-0046923f
 */

int __cdecl FUN_00469160(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = DAT_0050b430;
  if (DAT_0050b434 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
    iVar1 = DAT_0050b430;
  }
  for (; iVar1 < DAT_0050b42c; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_0050b438 + iVar1) == '\0') goto LAB_00469234;
  }
  iVar1 = 0;
  if (0 < DAT_0050b430) {
    do {
      if (*(char *)(DAT_0050b438 + iVar1) == '\0') goto LAB_00469234;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_0050b430);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  iVar1 = -1;
LAB_004691ee:
  FUN_00483530((byte *)s_loading_chunk___d_004c14a8);
  FUN_00469260((void *)(iVar1 * 0x984 + DAT_0050b428),param_2);
  FUN_004695c0((void *)(iVar1 * 0x984 + DAT_0050b428),param_3);
  return iVar1;
LAB_00469234:
  *(undefined1 *)(DAT_0050b438 + iVar1) = 1;
  DAT_0050b430 = iVar1;
  goto LAB_004691ee;
}


