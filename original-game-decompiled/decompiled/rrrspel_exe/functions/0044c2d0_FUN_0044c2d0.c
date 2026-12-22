
/* ==== FUN_0044c2d0 @ 0044c2d0 ==== 
 * signature: undefined __cdecl FUN_0044c2d0(uint param_1)
 * body: 0044c2d0-0044c4b2
 */

void __cdecl FUN_0044c2d0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_004659d0(s_Initing__d_damage_objects__0049c2fc);
  if (DAT_004e7e74 != 0) {
    if (DAT_004e7e74 == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0(DAT_004e7e68);
    }
    if (DAT_004e7e74 != 0) {
      FUN_004717a0(DAT_004e7e78);
      DAT_004e7e74 = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  if ((int)param_1 < 0) {
    FUN_00465b80(s__s__d____T_ARRAY_construction__i_00487cb8);
  }
  DAT_004e7e68 = (undefined *)FUN_004718b0(param_1 * 4);
  DAT_004e7e6c = param_1;
  DAT_004e7e70 = 0;
  DAT_004e7e78 = (undefined *)FUN_004718b0(param_1);
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  DAT_004e7e74 = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar1 = iVar2 + 1;
      *(undefined1 *)(iVar2 + (int)DAT_004e7e78) = 0;
      iVar2 = iVar1;
    } while (iVar1 < (int)param_1);
  }
  FUN_004659d0(s_Initialising____0049c2e8);
  iVar2 = 0;
  if ((int)param_1 < 1) {
LAB_0044c497:
    FUN_004659d0(s_Done__0049c2e0);
    return;
  }
LAB_0044c3fa:
  iVar1 = DAT_004e7e70;
  if (DAT_004e7e74 == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
    iVar1 = DAT_004e7e70;
  }
  for (; iVar1 < (int)DAT_004e7e6c; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + (int)DAT_004e7e78) == '\0') goto LAB_0044c4a8;
  }
  iVar1 = 0;
  if (0 < DAT_004e7e70) {
    do {
      if (*(char *)(iVar1 + (int)DAT_004e7e78) == '\0') goto LAB_0044c4a8;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004e7e70);
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  goto LAB_0044c481;
LAB_0044c4a8:
  *(undefined1 *)(iVar1 + (int)DAT_004e7e78) = 1;
  DAT_004e7e70 = iVar1;
LAB_0044c481:
  iVar2 = iVar2 + 1;
  *(undefined4 *)((int)DAT_004e7e68 + -4 + iVar2 * 4) = 0;
  if ((int)param_1 <= iVar2) goto LAB_0044c497;
  goto LAB_0044c3fa;
}


