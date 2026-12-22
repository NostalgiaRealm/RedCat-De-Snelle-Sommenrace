
/* ==== FUN_0043fc00 @ 0043fc00 ==== 
 * signature: int __cdecl FUN_0043fc00(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, int param_11, undefined4 param_12)
 * body: 0043fc00-0043fd2c
 */

int __cdecl
FUN_0043fc00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12)

{
  int iVar1;
  
  iVar1 = DAT_004de6d0;
  if (DAT_004de6d4 == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__get_new__s__d__00480ce0);
    iVar1 = DAT_004de6d0;
  }
  for (; iVar1 < DAT_004de6cc; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + DAT_004de6d8) == '\0') goto LAB_0043fd1d;
  }
  iVar1 = 0;
  if (0 < DAT_004de6d0) {
    do {
      if (*(char *)(iVar1 + DAT_004de6d8) == '\0') goto LAB_0043fd1d;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004de6d0);
  }
  FUN_004611f0(s__s__d____T_ARRAY__new_array__s_0_00480c94);
  iVar1 = -1;
LAB_0043fc94:
  FUN_00461040(s_Adding_main_object___d__004939fc);
  FUN_00461040(s_mesh__d_texture__d_004939e4);
  FUN_0043ff30((void *)(iVar1 * 0xb0 + DAT_004de6c8),iVar1,param_1,param_2,param_3,param_4,param_5,
               param_6,param_7,param_8,param_9,param_10,param_11,param_12);
  return iVar1;
LAB_0043fd1d:
  *(undefined1 *)(iVar1 + DAT_004de6d8) = 1;
  DAT_004de6d0 = iVar1;
  goto LAB_0043fc94;
}


