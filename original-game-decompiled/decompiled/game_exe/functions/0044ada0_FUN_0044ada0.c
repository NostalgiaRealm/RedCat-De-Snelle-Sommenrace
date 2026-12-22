
/* ==== FUN_0044ada0 @ 0044ada0 ==== 
 * signature: int __cdecl FUN_0044ada0(int * param_1)
 * body: 0044ada0-0044ae56
 */

int __cdecl FUN_0044ada0(int *param_1)

{
  int iVar1;
  
  iVar1 = DAT_00505438;
  if (DAT_0050543c == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__get_new__s__d__00480ce0);
    iVar1 = DAT_00505438;
  }
  for (; iVar1 < DAT_00505434; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + DAT_00505440) == '\0') goto LAB_0044ae4a;
  }
  iVar1 = 0;
  if (0 < DAT_00505438) {
    do {
      if (*(char *)(iVar1 + DAT_00505440) == '\0') goto LAB_0044ae4a;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00505438);
  }
  FUN_004611f0(s__s__d____T_ARRAY__new_array__s_0_00480c94);
  iVar1 = -1;
LAB_0044ae2a:
  FUN_0044ae60((void *)(DAT_00505430 + iVar1 * 0x8c),param_1);
  return iVar1;
LAB_0044ae4a:
  *(undefined1 *)(iVar1 + DAT_00505440) = 1;
  DAT_00505438 = iVar1;
  goto LAB_0044ae2a;
}


