
/* ==== FUN_0041d290 @ 0041d290 ==== 
 * signature: int __stdcall FUN_0041d290(void)
 * body: 0041d290-0041d326
 */

int FUN_0041d290(void)

{
  int iVar1;
  
  iVar1 = DAT_004ab198;
  if (DAT_004ab19c == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
    iVar1 = DAT_004ab198;
  }
  for (; iVar1 < DAT_004ab194; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + DAT_004ab1a0) == '\0') goto LAB_0041d31c;
  }
  iVar1 = 0;
  if (0 < DAT_004ab198) {
    do {
      if (*(char *)(iVar1 + DAT_004ab1a0) == '\0') {
LAB_0041d31c:
        *(undefined1 *)(iVar1 + DAT_004ab1a0) = 1;
        DAT_004ab198 = iVar1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004ab198);
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  return -1;
}


