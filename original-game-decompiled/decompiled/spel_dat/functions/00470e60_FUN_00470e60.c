
/* ==== FUN_00470e60 @ 00470e60 ==== 
 * signature: int __cdecl FUN_00470e60(undefined4 param_1, int * param_2)
 * body: 00470e60-00470f18
 */

int __cdecl FUN_00470e60(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = DAT_00530458;
  if (DAT_0053045c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
    iVar1 = DAT_00530458;
  }
  for (; iVar1 < DAT_00530454; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00530460 + iVar1) == '\0') goto LAB_00470f0c;
  }
  iVar1 = 0;
  if (0 < DAT_00530458) {
    do {
      if (*(char *)(DAT_00530460 + iVar1) == '\0') goto LAB_00470f0c;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00530458);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  iVar1 = -1;
LAB_00470eea:
  FUN_00470f20((void *)(DAT_00530450 + iVar1 * 0x8c),param_2);
  return iVar1;
LAB_00470f0c:
  *(undefined1 *)(DAT_00530460 + iVar1) = 1;
  DAT_00530458 = iVar1;
  goto LAB_00470eea;
}


