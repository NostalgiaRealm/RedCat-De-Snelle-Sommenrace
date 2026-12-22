
/* ==== FUN_0044af10 @ 0044af10 ==== 
 * signature: int __stdcall FUN_0044af10(void)
 * body: 0044af10-0044afc9
 */

int FUN_0044af10(void)

{
  int iVar1;
  
  iVar1 = DAT_004e7df8;
  if (DAT_004e7dfc == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
    iVar1 = DAT_004e7df8;
  }
  for (; iVar1 < DAT_004e7df4; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + DAT_004e7e00) == '\0') goto LAB_0044afbd;
  }
  iVar1 = 0;
  if (0 < DAT_004e7df8) {
    do {
      if (*(char *)(iVar1 + DAT_004e7e00) == '\0') goto LAB_0044afbd;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004e7df8);
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  iVar1 = -1;
LAB_0044af9a:
  FUN_004659d0(s_Camera__d_added__This_pointer_____0049bed8);
  return iVar1;
LAB_0044afbd:
  *(undefined1 *)(iVar1 + DAT_004e7e00) = 1;
  DAT_004e7df8 = iVar1;
  goto LAB_0044af9a;
}


