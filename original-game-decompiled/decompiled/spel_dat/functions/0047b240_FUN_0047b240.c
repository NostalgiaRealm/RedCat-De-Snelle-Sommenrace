
/* ==== FUN_0047b240 @ 0047b240 ==== 
 * signature: int __stdcall FUN_0047b240(void)
 * body: 0047b240-0047b2d6
 */

int FUN_0047b240(void)

{
  int iVar1;
  
  iVar1 = DAT_00530798;
  if (DAT_0053079c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
    iVar1 = DAT_00530798;
  }
  for (; iVar1 < DAT_00530794; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_005307a0 + iVar1) == '\0') goto LAB_0047b2cc;
  }
  iVar1 = 0;
  if (0 < DAT_00530798) {
    do {
      if (*(char *)(DAT_005307a0 + iVar1) == '\0') {
LAB_0047b2cc:
        *(undefined1 *)(DAT_005307a0 + iVar1) = 1;
        DAT_00530798 = iVar1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00530798);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  return -1;
}


