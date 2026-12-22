
/* ==== FUN_0041e1d0 @ 0041e1d0 ==== 
 * signature: int __stdcall FUN_0041e1d0(void)
 * body: 0041e1d0-0041e266
 */

int FUN_0041e1d0(void)

{
  int iVar1;
  
  iVar1 = DAT_004cdc58;
  if (DAT_004cdc5c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
    iVar1 = DAT_004cdc58;
  }
  for (; iVar1 < DAT_004cdc54; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_004cdc60 + iVar1) == '\0') goto LAB_0041e25c;
  }
  iVar1 = 0;
  if (0 < DAT_004cdc58) {
    do {
      if (*(char *)(DAT_004cdc60 + iVar1) == '\0') {
LAB_0041e25c:
        *(undefined1 *)(DAT_004cdc60 + iVar1) = 1;
        DAT_004cdc58 = iVar1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004cdc58);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  return -1;
}


