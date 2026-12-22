
/* ==== FUN_00447c90 @ 00447c90 ==== 
 * signature: undefined __cdecl FUN_00447c90(uint param_1)
 * body: 00447c90-00447e72
 */

void __cdecl FUN_00447c90(uint param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_00461040(s_Initing__d_damage_objects__00494ce4);
  if (DAT_004e051c != 0) {
    if (DAT_004e051c == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30(DAT_004e0510);
    }
    if (DAT_004e051c != 0) {
      FUN_0046cd30(DAT_004e0520);
      DAT_004e051c = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  if ((int)param_1 < 0) {
    FUN_004611f0(s__s__d____T_ARRAY_construction__i_00480c28);
  }
  DAT_004e0510 = (undefined *)FUN_0046cf20(param_1 * 4);
  DAT_004e0514 = param_1;
  DAT_004e0518 = 0;
  DAT_004e0520 = (undefined *)FUN_0046cf20(param_1);
  FUN_00461040(s_T_ARRAY___alloc___16_16s___16_16_00480bfc);
  DAT_004e051c = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar1 = iVar2 + 1;
      *(undefined1 *)(iVar2 + (int)DAT_004e0520) = 0;
      iVar2 = iVar1;
    } while (iVar1 < (int)param_1);
  }
  FUN_00461040(s_Initialising____00494cd0);
  iVar2 = 0;
  if ((int)param_1 < 1) {
LAB_00447e57:
    FUN_00461040(s_Done__00494cc8);
    return;
  }
LAB_00447dba:
  iVar1 = DAT_004e0518;
  if (DAT_004e051c == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__get_new__s__d__00480ce0);
    iVar1 = DAT_004e0518;
  }
  for (; iVar1 < (int)DAT_004e0514; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + (int)DAT_004e0520) == '\0') goto LAB_00447e68;
  }
  iVar1 = 0;
  if (0 < DAT_004e0518) {
    do {
      if (*(char *)(iVar1 + (int)DAT_004e0520) == '\0') goto LAB_00447e68;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004e0518);
  }
  FUN_004611f0(s__s__d____T_ARRAY__new_array__s_0_00480c94);
  goto LAB_00447e41;
LAB_00447e68:
  *(undefined1 *)(iVar1 + (int)DAT_004e0520) = 1;
  DAT_004e0518 = iVar1;
LAB_00447e41:
  iVar2 = iVar2 + 1;
  *(undefined4 *)((int)DAT_004e0510 + -4 + iVar2 * 4) = 0;
  if ((int)param_1 <= iVar2) goto LAB_00447e57;
  goto LAB_00447dba;
}


