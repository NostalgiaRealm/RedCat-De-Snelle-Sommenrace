
/* ==== FUN_004772b0 @ 004772b0 ==== 
 * signature: int __stdcall FUN_004772b0(void)
 * body: 004772b0-00477346
 */

int FUN_004772b0(void)

{
  int iVar1;
  
  iVar1 = DAT_00530738;
  if (DAT_0053073c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
    iVar1 = DAT_00530738;
  }
  for (; iVar1 < DAT_00530734; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00530740 + iVar1) == '\0') goto LAB_0047733c;
  }
  iVar1 = 0;
  if (0 < DAT_00530738) {
    do {
      if (*(char *)(DAT_00530740 + iVar1) == '\0') {
LAB_0047733c:
        *(undefined1 *)(DAT_00530740 + iVar1) = 1;
        DAT_00530738 = iVar1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00530738);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  return -1;
}


