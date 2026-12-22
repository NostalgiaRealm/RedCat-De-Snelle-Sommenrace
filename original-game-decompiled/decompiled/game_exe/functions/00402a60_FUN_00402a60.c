
/* ==== FUN_00402a60 @ 00402a60 ==== 
 * signature: undefined __cdecl FUN_00402a60(undefined4 param_1)
 * body: 00402a60-00402b26
 */

void __cdecl FUN_00402a60(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_004a06c8;
  if (DAT_004a06cc == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__get_new__s__d__00480ce0);
    iVar1 = DAT_004a06c8;
  }
  for (; iVar1 < DAT_004a06c4; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + DAT_004a06d0) == '\0') goto LAB_00402b1c;
  }
  iVar1 = 0;
  if (0 < DAT_004a06c8) {
    do {
      if (*(char *)(iVar1 + DAT_004a06d0) == '\0') goto LAB_00402b1c;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004a06c8);
  }
  FUN_004611f0(s__s__d____T_ARRAY__new_array__s_0_00480c94);
  iVar1 = -1;
LAB_00402aea:
  iVar1 = iVar1 * 0x20;
  *(undefined4 *)(DAT_004a06c0 + iVar1) = 0;
  *(undefined4 *)(DAT_004a06c0 + 4 + iVar1) = DAT_004d5be8;
  *(undefined4 *)(DAT_004a06c0 + 0x1c + iVar1) = param_1;
  return;
LAB_00402b1c:
  *(undefined1 *)(iVar1 + DAT_004a06d0) = 1;
  DAT_004a06c8 = iVar1;
  goto LAB_00402aea;
}


