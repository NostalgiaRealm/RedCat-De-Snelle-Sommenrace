
/* ==== FUN_0047f470 @ 0047f470 ==== 
 * signature: int __stdcall FUN_0047f470(void)
 * body: 0047f470-0047f506
 */

int FUN_0047f470(void)

{
  int iVar1;
  
  iVar1 = DAT_00530b48;
  if (DAT_00530b4c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
    iVar1 = DAT_00530b48;
  }
  for (; iVar1 < DAT_00530b44; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00530b50 + iVar1) == '\0') goto LAB_0047f4fc;
  }
  iVar1 = 0;
  if (0 < DAT_00530b48) {
    do {
      if (*(char *)(DAT_00530b50 + iVar1) == '\0') {
LAB_0047f4fc:
        *(undefined1 *)(DAT_00530b50 + iVar1) = 1;
        DAT_00530b48 = iVar1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00530b48);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  return -1;
}


