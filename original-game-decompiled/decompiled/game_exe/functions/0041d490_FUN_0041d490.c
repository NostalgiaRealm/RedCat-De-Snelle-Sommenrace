
/* ==== FUN_0041d490 @ 0041d490 ==== 
 * signature: undefined __stdcall FUN_0041d490(void)
 * body: 0041d490-0041d5ff
 */

void FUN_0041d490(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_004a3aa4 == 0) {
    FUN_004611f0(s__s___d__3D_Font_not_initted__004874c0);
  }
  if (DAT_00505ae4 != 0) {
    DAT_00505ae4 = 0;
    iVar2 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,7,0);
    if (iVar2 != 0) {
      FUN_004599b0(iVar2);
      FUN_004611f0(s__s__d_____ZBUFFER__error_setting_0048752c);
    }
  }
  iVar2 = 0;
  do {
    if ((iVar3 < 0) || (DAT_004a3a5c <= iVar2)) {
      FUN_004611f0(s__s__d____T_ARRAY__get_used___ill_004874e0);
    }
    if (*(char *)(iVar2 + DAT_004a3a68) == '\x01') {
      iVar1 = *(int *)(DAT_004a3a58 + 0x30 + iVar3);
      (**(code **)(DAT_005054c0 + 0x9d + iVar1 * 0xa9))(iVar1);
      if ((iVar1 < 0) || (DAT_005054c4 <= iVar1)) {
        FUN_004611f0(s__s__d____T_ARRAY__get_used___ill_004874e0);
      }
      if (*(char *)(iVar1 + DAT_005054d0) == '\x01') {
        FUN_0044e025(DAT_005054c0 + iVar1 * 0xa9);
      }
    }
    iVar3 = iVar3 + 0x44;
    iVar2 = iVar2 + 1;
  } while (iVar3 < 0x7f8);
  if (DAT_00505ae4 != 1) {
    DAT_00505ae4 = 1;
    iVar3 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,7,1);
    if (iVar3 != 0) {
      FUN_004599b0(iVar3);
      FUN_004611f0(s__s__d_____ZBUFFER__error_setting_0048752c);
    }
  }
  return;
}


