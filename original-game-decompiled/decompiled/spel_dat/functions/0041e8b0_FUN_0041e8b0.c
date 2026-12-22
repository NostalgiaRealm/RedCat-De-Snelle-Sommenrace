
/* ==== FUN_0041e8b0 @ 0041e8b0 ==== 
 * signature: undefined __stdcall FUN_0041e8b0(void)
 * body: 0041e8b0-0041ea1b
 */

void FUN_0041e8b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_004cdc9c == 0) {
    FUN_00483730((byte *)s__s___d__3D_Font_not_initted__004abfb0);
  }
  if (DAT_00530b0c != 0) {
    DAT_00530b0c = 0;
    iVar2 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,7,0);
    if (iVar2 != 0) {
      FUN_0047e280(iVar2);
      FUN_00483730((byte *)s__s__d_____ZBUFFER__error_setting_004ac01c);
    }
  }
  iVar2 = 0;
  do {
    if ((iVar3 < 0) || (DAT_004cdc54 <= iVar2)) {
      FUN_00483730((byte *)s__s__d____T_ARRAY__get_used___ill_004abfd0);
    }
    if (*(char *)(DAT_004cdc60 + iVar2) == '\x01') {
      iVar1 = *(int *)(DAT_004cdc50 + 0x30 + iVar3);
      (**(code **)(iVar1 * 0xa9 + 0x9d + DAT_005304e8))(iVar1);
      if ((iVar1 < 0) || (DAT_005304ec <= iVar1)) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_used___ill_004abfd0);
      }
      if (*(char *)(DAT_005304f8 + iVar1) == '\x01') {
        FUN_00474d70(iVar1 * 0xa9 + DAT_005304e8);
      }
    }
    iVar3 = iVar3 + 0x44;
    iVar2 = iVar2 + 1;
  } while (iVar3 < 0x7f8);
  if (DAT_00530b0c != 1) {
    DAT_00530b0c = 1;
    iVar3 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,7);
    if (iVar3 != 0) {
      FUN_0047e280(iVar3);
      FUN_00483730((byte *)s__s__d_____ZBUFFER__error_setting_004ac01c);
    }
  }
  return;
}


