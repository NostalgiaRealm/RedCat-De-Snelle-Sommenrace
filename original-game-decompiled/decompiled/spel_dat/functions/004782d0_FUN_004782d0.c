
/* ==== FUN_004782d0 @ 004782d0 ==== 
 * signature: undefined __cdecl FUN_004782d0(int param_1)
 * body: 004782d0-0047861f
 */

void __cdecl FUN_004782d0(int param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  if ((param_1 < 0) || (DAT_00530734 < param_1)) {
    FUN_00483730((byte *)s__s__d____Illegal_texturenumber___004c3134);
  }
  bVar2 = FUN_004820a0(0x530870);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    if (DAT_0053073c == 0) {
      FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
    }
    if ((param_1 < 0) || (DAT_00530734 <= param_1)) {
      FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    }
    if (DAT_00530740[param_1] == '\0') {
      FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    }
    iVar3 = param_1 * 0x48;
    if (*(int *)(iVar3 + 0x44 + DAT_00530730) == 1) {
      if (DAT_0053073c == 0) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
      }
      if (DAT_00530734 < 1) {
        FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
      }
      if (*DAT_00530740 == '\0') {
        FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
      }
      if (DAT_0053073c == 0) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
      }
      if (DAT_00530734 < 1) {
        FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
      }
      if (*DAT_00530740 == '\0') {
        FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
      }
      iVar3 = (**(code **)(**(int **)(DAT_00530730 + 0x10) + 0x14))
                        (*(int **)(DAT_00530730 + 0x10),*(undefined4 *)(DAT_00530730 + 0xc));
      if (iVar3 == 0) {
        return;
      }
      FUN_0047e280(iVar3);
    }
    else {
      if (DAT_0053073c == 0) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
      }
      if ((param_1 < 0) || (DAT_00530734 <= param_1)) {
        FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
      }
      if (DAT_00530740[param_1] == '\0') {
        FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
      }
      if (DAT_0053073c == 0) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
      }
      if ((param_1 < 0) || (DAT_00530734 <= param_1)) {
        FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
      }
      if (DAT_00530740[param_1] == '\0') {
        FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
      }
      piVar1 = *(int **)(iVar3 + 0x10 + DAT_00530730);
      iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,*(undefined4 *)(iVar3 + 0xc + DAT_00530730));
      if (iVar3 == 0) {
        return;
      }
      FUN_0047e280(iVar3);
    }
    FUN_00483730((byte *)s__s__d____D3DError_get_texturehan_004c2ef8);
  }
  return;
}


