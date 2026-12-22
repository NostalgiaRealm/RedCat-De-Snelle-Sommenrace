
/* ==== FUN_0041cda0 @ 0041cda0 ==== 
 * signature: int __stdcall FUN_0041cda0(void)
 * body: 0041cda0-0041ce36
 */

int FUN_0041cda0(void)

{
  int iVar1;
  
  iVar1 = DAT_004a3a60;
  if (DAT_004a3a64 == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__get_new__s__d__00480ce0);
    iVar1 = DAT_004a3a60;
  }
  for (; iVar1 < DAT_004a3a5c; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + DAT_004a3a68) == '\0') goto LAB_0041ce2c;
  }
  iVar1 = 0;
  if (0 < DAT_004a3a60) {
    do {
      if (*(char *)(iVar1 + DAT_004a3a68) == '\0') {
LAB_0041ce2c:
        *(undefined1 *)(iVar1 + DAT_004a3a68) = 1;
        DAT_004a3a60 = iVar1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004a3a60);
  }
  FUN_004611f0(s__s__d____T_ARRAY__new_array__s_0_00480c94);
  return -1;
}


