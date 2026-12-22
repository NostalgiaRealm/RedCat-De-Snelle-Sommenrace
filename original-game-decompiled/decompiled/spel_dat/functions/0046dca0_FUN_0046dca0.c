
/* ==== FUN_0046dca0 @ 0046dca0 ==== 
 * signature: undefined __cdecl FUN_0046dca0(uint param_1)
 * body: 0046dca0-0046de7b
 */

void __cdecl FUN_0046dca0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_00483530((byte *)s_Initing__d_damage_objects__004c1d58);
  if (DAT_0050b524 != 0) {
    if (DAT_0050b524 == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(DAT_0050b518);
    }
    if (DAT_0050b524 != 0) {
      FUN_0048f970(DAT_0050b528);
      DAT_0050b524 = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  if ((int)param_1 < 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY_construction__i_004a65bc);
  }
  DAT_0050b518 = operator_new(param_1 * 4);
  DAT_0050b51c = param_1;
  DAT_0050b520 = 0;
  DAT_0050b528 = operator_new(param_1);
  FUN_00483530((byte *)s_T_ARRAY___alloc___16_16s___16_16_004a6590);
  DAT_0050b524 = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar1 = iVar2 + 1;
      *(undefined1 *)((int)DAT_0050b528 + iVar2) = 0;
      iVar2 = iVar1;
    } while (iVar1 < (int)param_1);
  }
  FUN_00483530((byte *)s_Initialising____004c1d44);
  iVar2 = 0;
  if ((int)param_1 < 1) {
LAB_0046de61:
    FUN_00483530((byte *)s_Done__004c1d3c);
    return;
  }
LAB_0046ddc3:
  iVar1 = DAT_0050b520;
  if (DAT_0050b524 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
    iVar1 = DAT_0050b520;
  }
  for (; iVar1 < (int)DAT_0050b51c; iVar1 = iVar1 + 1) {
    if (*(char *)((int)DAT_0050b528 + iVar1) == '\0') goto LAB_0046de71;
  }
  iVar1 = 0;
  if (0 < DAT_0050b520) {
    do {
      if (*(char *)((int)DAT_0050b528 + iVar1) == '\0') goto LAB_0046de71;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_0050b520);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  goto LAB_0046de49;
LAB_0046de71:
  *(undefined1 *)((int)DAT_0050b528 + iVar1) = 1;
  DAT_0050b520 = iVar1;
LAB_0046de49:
  iVar2 = iVar2 + 1;
  *(undefined4 *)((int)DAT_0050b518 + iVar2 * 4 + -4) = 0;
  if ((int)param_1 <= iVar2) goto LAB_0046de61;
  goto LAB_0046ddc3;
}


