
/* ==== FUN_00476980 @ 00476980 ==== 
 * signature: undefined __cdecl FUN_00476980(undefined4 param_1)
 * body: 00476980-00476be9
 */

void __cdecl FUN_00476980(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *unaff_EDI;
  
  uVar1 = DAT_00530788;
  DAT_00530788 = 1;
  iVar2 = FUN_00476fa0(param_1,unaff_EDI);
  if (iVar2 != 0) {
    FUN_00483730((byte *)s__s__d____main_accummulator_textu_004c2e94);
  }
  iVar2 = DAT_004c3e18;
  if (DAT_00530b4c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar2 < 0) || (DAT_00530b44 <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_00530b50 + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar2 = *(int *)(DAT_00530b40 + iVar2 * 4);
  *(undefined4 *)(iVar2 + 0x60) = 0;
  if (DAT_0053073c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if (DAT_00530734 < 1) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*DAT_00530740 == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 *)(iVar2 + 0x48) = *DAT_00530730;
  *(undefined4 *)(iVar2 + 0x58) = 1;
  if (*(int *)(iVar2 + 0x5c) == 1) {
    *(undefined4 *)(iVar2 + 0x58) = 0;
    (**(code **)(**(int **)(iVar2 + 0x54) + 0xc))(*(int **)(iVar2 + 0x54),iVar2);
  }
  if (DAT_00530ae4 != 1) {
    FUN_00483730((byte *)s__s__d____device_was_not_initiali_004c2cd4);
  }
  if (DAT_00530b04 != 0) {
    DAT_00530b04 = 0;
    if (DAT_0053073c == 0) {
      FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
    }
    if (DAT_00530734 < 1) {
      FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    }
    if (*DAT_00530740 == '\0') {
      FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    }
    iVar2 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,1);
    if (iVar2 != 0) {
      FUN_0047e280(iVar2);
      FUN_00483730((byte *)s__s__d_____TEXTURE__error_setting_004ade60);
    }
  }
  DAT_00530788 = uVar1;
  return;
}


