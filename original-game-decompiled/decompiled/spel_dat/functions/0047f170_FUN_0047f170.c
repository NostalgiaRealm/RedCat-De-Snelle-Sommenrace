
/* ==== FUN_0047f170 @ 0047f170 ==== 
 * signature: undefined __cdecl FUN_0047f170(uint param_1)
 * body: 0047f170-0047f400
 */

void __cdecl FUN_0047f170(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00530b4c != 0) {
    if (DAT_00530b4c == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(DAT_00530b40);
    }
    if (DAT_00530b4c != 0) {
      FUN_0048f970(DAT_00530b50);
      DAT_00530b4c = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  if ((int)param_1 < 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY_construction__i_004a65bc);
  }
  DAT_00530b40 = operator_new(param_1 * 4);
  DAT_00530b44 = param_1;
  DAT_00530b48 = 0;
  DAT_00530b50 = operator_new(param_1);
  FUN_00483530((byte *)s_T_ARRAY___alloc___16_16s___16_16_004a6590);
  DAT_00530b4c = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar1 = iVar2 + 1;
      *(undefined1 *)((int)DAT_00530b50 + iVar2) = 0;
      iVar2 = iVar1;
    } while (iVar1 < (int)param_1);
  }
  DAT_004c3e18 = FUN_0047f510();
  DAT_004c3e1c = FUN_0047f510();
  iVar2 = DAT_004c3e18;
  if (DAT_00530b4c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar2 < 0) || ((int)DAT_00530b44 <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)((int)DAT_00530b50 + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar2 = DAT_004c3e18;
  if (DAT_00530ae4 != 1) {
    FUN_00483730((byte *)s__s__d____device_was_not_initiali_004c2cd4);
  }
  if (DAT_00530b1c != iVar2) {
    DAT_00530b1c = iVar2;
    if (DAT_00530b4c == 0) {
      FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
    }
    if ((iVar2 < 0) || ((int)DAT_00530b44 <= iVar2)) {
      FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    }
    if (*(char *)((int)DAT_00530b50 + iVar2) == '\0') {
      FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    }
    iVar2 = (**(code **)(*DAT_00530acc + 100))
                      (DAT_00530acc,1,
                       *(undefined4 *)(*(int *)((int)DAT_00530b40 + iVar2 * 4) + 0x50));
    if (iVar2 != 0) {
      FUN_0047e280(iVar2);
      FUN_00483730((byte *)s__s__d_____MATERIAL__error_settin_004c3e3c);
    }
  }
  return;
}


