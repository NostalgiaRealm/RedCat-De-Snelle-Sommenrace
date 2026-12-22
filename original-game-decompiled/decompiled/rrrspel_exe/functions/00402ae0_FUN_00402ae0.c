
/* ==== FUN_00402ae0 @ 00402ae0 ==== 
 * signature: undefined __cdecl FUN_00402ae0(undefined4 param_1)
 * body: 00402ae0-00402ba6
 */

void __cdecl FUN_00402ae0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_004a7e08;
  if (DAT_004a7e0c == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
    iVar1 = DAT_004a7e08;
  }
  for (; iVar1 < DAT_004a7e04; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_004a7e10 + iVar1) == '\0') goto LAB_00402b9c;
  }
  iVar1 = 0;
  if (0 < DAT_004a7e08) {
    do {
      if (*(char *)(DAT_004a7e10 + iVar1) == '\0') goto LAB_00402b9c;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004a7e08);
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  iVar1 = -1;
LAB_00402b6a:
  iVar1 = iVar1 * 0x20;
  *(undefined4 *)(DAT_004a7e00 + iVar1) = 0;
  *(undefined4 *)(DAT_004a7e00 + 4 + iVar1) = DAT_004dd320;
  *(undefined4 *)(DAT_004a7e00 + 0x1c + iVar1) = param_1;
  return;
LAB_00402b9c:
  *(undefined1 *)(DAT_004a7e10 + iVar1) = 1;
  DAT_004a7e08 = iVar1;
  goto LAB_00402b6a;
}


