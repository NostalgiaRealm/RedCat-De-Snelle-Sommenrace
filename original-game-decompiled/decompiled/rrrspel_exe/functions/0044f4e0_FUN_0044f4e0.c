
/* ==== FUN_0044f4e0 @ 0044f4e0 ==== 
 * signature: int __cdecl FUN_0044f4e0(int * param_1)
 * body: 0044f4e0-0044f596
 */

int __cdecl FUN_0044f4e0(int *param_1)

{
  int iVar1;
  
  iVar1 = DAT_0050cda0;
  if (DAT_0050cda4 == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
    iVar1 = DAT_0050cda0;
  }
  for (; iVar1 < DAT_0050cd9c; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + DAT_0050cda8) == '\0') goto LAB_0044f58a;
  }
  iVar1 = 0;
  if (0 < DAT_0050cda0) {
    do {
      if (*(char *)(iVar1 + DAT_0050cda8) == '\0') goto LAB_0044f58a;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_0050cda0);
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  iVar1 = -1;
LAB_0044f56a:
  FUN_0044f5a0((void *)(DAT_0050cd98 + iVar1 * 0x8c),param_1);
  return iVar1;
LAB_0044f58a:
  *(undefined1 *)(iVar1 + DAT_0050cda8) = 1;
  DAT_0050cda0 = iVar1;
  goto LAB_0044f56a;
}


