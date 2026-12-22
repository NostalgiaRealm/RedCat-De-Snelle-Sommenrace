
/* ==== FUN_0041d980 @ 0041d980 ==== 
 * signature: undefined __stdcall FUN_0041d980(void)
 * body: 0041d980-0041daef
 */

void FUN_0041d980(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_004ab1dc == 0) {
    FUN_00465b80(s__s___d__3D_Font_not_initted__0048e590);
  }
  if (DAT_0050d45c != 0) {
    DAT_0050d45c = 0;
    iVar2 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,7,0);
    if (iVar2 != 0) {
      FUN_0045e410(iVar2);
      FUN_00465b80(s__s__d_____ZBUFFER__error_setting_0048e5fc);
    }
  }
  iVar2 = 0;
  do {
    if ((iVar3 < 0) || (DAT_004ab194 <= iVar2)) {
      FUN_00465b80(s__s__d____T_ARRAY__get_used___ill_0048e5b0);
    }
    if (*(char *)(iVar2 + DAT_004ab1a0) == '\x01') {
      iVar1 = *(int *)(DAT_004ab190 + 0x30 + iVar3);
      (**(code **)(DAT_0050ce28 + 0x9d + iVar1 * 0xa9))(iVar1);
      if ((iVar1 < 0) || (DAT_0050ce2c <= iVar1)) {
        FUN_00465b80(s__s__d____T_ARRAY__get_used___ill_0048e5b0);
      }
      if (*(char *)(iVar1 + DAT_0050ce38) == '\x01') {
        FUN_00452765(DAT_0050ce28 + iVar1 * 0xa9);
      }
    }
    iVar3 = iVar3 + 0x44;
    iVar2 = iVar2 + 1;
  } while (iVar3 < 0x7f8);
  if (DAT_0050d45c != 1) {
    DAT_0050d45c = 1;
    iVar3 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,7,1);
    if (iVar3 != 0) {
      FUN_0045e410(iVar3);
      FUN_00465b80(s__s__d_____ZBUFFER__error_setting_0048e5fc);
    }
  }
  return;
}


