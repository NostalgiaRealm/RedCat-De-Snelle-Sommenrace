
/* ==== FUN_00442fd0 @ 00442fd0 ==== 
 * signature: int __cdecl FUN_00442fd0(int * param_1, int * param_2)
 * body: 00442fd0-004430aa
 */

int __cdecl FUN_00442fd0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = DAT_004e03d0;
  if (DAT_004e03d4 == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__get_new__s__d__00480ce0);
    iVar1 = DAT_004e03d0;
  }
  for (; iVar1 < DAT_004e03cc; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + DAT_004e03d8) == '\0') goto LAB_0044309e;
  }
  iVar1 = 0;
  if (0 < DAT_004e03d0) {
    do {
      if (*(char *)(iVar1 + DAT_004e03d8) == '\0') goto LAB_0044309e;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004e03d0);
  }
  FUN_004611f0(s__s__d____T_ARRAY__new_array__s_0_00480c94);
  iVar1 = -1;
LAB_0044305b:
  FUN_00461040(s_loading_chunk___d_00494344);
  FUN_004430b0((void *)(DAT_004e03c8 + iVar1 * 0x184),param_1);
  FUN_00443760((void *)(DAT_004e03c8 + iVar1 * 0x184),param_2);
  return iVar1;
LAB_0044309e:
  *(undefined1 *)(iVar1 + DAT_004e03d8) = 1;
  DAT_004e03d0 = iVar1;
  goto LAB_0044305b;
}


