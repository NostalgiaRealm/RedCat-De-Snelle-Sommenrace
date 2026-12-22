
/* ==== FUN_004651b0 @ 004651b0 ==== 
 * signature: int __cdecl FUN_004651b0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, int param_12, undefined4 param_13)
 * body: 004651b0-004652d8
 */

int __cdecl
FUN_004651b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
            undefined4 param_13)

{
  int iVar1;
  
  iVar1 = DAT_00509730;
  if (DAT_00509734 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
    iVar1 = DAT_00509730;
  }
  for (; iVar1 < DAT_0050972c; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00509738 + iVar1) == '\0') goto LAB_004652ca;
  }
  iVar1 = 0;
  if (0 < DAT_00509730) {
    do {
      if (*(char *)(DAT_00509738 + iVar1) == '\0') goto LAB_004652ca;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00509730);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  iVar1 = -1;
LAB_00465243:
  FUN_00483530((byte *)s_Adding_main_object___d__004c0948);
  FUN_00483530((byte *)s_mesh__d_texture__d_004c0930);
  FUN_004654f0((void *)(DAT_00509728 + iVar1 * 0xc4),iVar1,param_2,param_3,param_4,param_5,param_6,
               param_7,param_8,param_9,param_10,param_11,param_12,param_13);
  return iVar1;
LAB_004652ca:
  *(undefined1 *)(DAT_00509738 + iVar1) = 1;
  DAT_00509730 = iVar1;
  goto LAB_00465243;
}


