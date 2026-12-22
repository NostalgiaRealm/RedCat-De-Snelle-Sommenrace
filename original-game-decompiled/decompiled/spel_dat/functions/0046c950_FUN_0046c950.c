
/* ==== FUN_0046c950 @ 0046c950 ==== 
 * signature: int __stdcall FUN_0046c950(void)
 * body: 0046c950-0046ca09
 */

int FUN_0046c950(void)

{
  int iVar1;
  
  iVar1 = DAT_0050b4a8;
  if (DAT_0050b4ac == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
    iVar1 = DAT_0050b4a8;
  }
  for (; iVar1 < DAT_0050b4a4; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_0050b4b0 + iVar1) == '\0') goto LAB_0046c9fd;
  }
  iVar1 = 0;
  if (0 < DAT_0050b4a8) {
    do {
      if (*(char *)(DAT_0050b4b0 + iVar1) == '\0') goto LAB_0046c9fd;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_0050b4a8);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  iVar1 = -1;
LAB_0046c9da:
  FUN_00483530((byte *)s_Camera__d_added__This_pointer_____004c189c);
  return iVar1;
LAB_0046c9fd:
  *(undefined1 *)(DAT_0050b4b0 + iVar1) = 1;
  DAT_0050b4a8 = iVar1;
  goto LAB_0046c9da;
}


