
/* ==== FUN_00473ba0 @ 00473ba0 ==== 
 * signature: int __stdcall FUN_00473ba0(void)
 * body: 00473ba0-00473c36
 */

int FUN_00473ba0(void)

{
  int iVar1;
  
  iVar1 = DAT_005304f0;
  if (DAT_005304f4 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
    iVar1 = DAT_005304f0;
  }
  for (; iVar1 < DAT_005304ec; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_005304f8 + iVar1) == '\0') goto LAB_00473c2c;
  }
  iVar1 = 0;
  if (0 < DAT_005304f0) {
    do {
      if (*(char *)(DAT_005304f8 + iVar1) == '\0') {
LAB_00473c2c:
        *(undefined1 *)(DAT_005304f8 + iVar1) = 1;
        DAT_005304f0 = iVar1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_005304f0);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  return -1;
}


