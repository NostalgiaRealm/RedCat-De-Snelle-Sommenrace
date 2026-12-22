
/* ==== FUN_004468b0 @ 004468b0 ==== 
 * signature: int __stdcall FUN_004468b0(void)
 * body: 004468b0-00446969
 */

int FUN_004468b0(void)

{
  int iVar1;
  
  iVar1 = DAT_004e04a0;
  if (DAT_004e04a4 == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__get_new__s__d__00480ce0);
    iVar1 = DAT_004e04a0;
  }
  for (; iVar1 < DAT_004e049c; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + DAT_004e04a8) == '\0') goto LAB_0044695d;
  }
  iVar1 = 0;
  if (0 < DAT_004e04a0) {
    do {
      if (*(char *)(iVar1 + DAT_004e04a8) == '\0') goto LAB_0044695d;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004e04a0);
  }
  FUN_004611f0(s__s__d____T_ARRAY__new_array__s_0_00480c94);
  iVar1 = -1;
LAB_0044693a:
  FUN_00461040(s_Camera__d_added__This_pointer_____00494968);
  return iVar1;
LAB_0044695d:
  *(undefined1 *)(iVar1 + DAT_004e04a8) = 1;
  DAT_004e04a0 = iVar1;
  goto LAB_0044693a;
}


