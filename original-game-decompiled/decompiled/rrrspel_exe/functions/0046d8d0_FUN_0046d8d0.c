
/* ==== FUN_0046d8d0 @ 0046d8d0 ==== 
 * signature: undefined __stdcall FUN_0046d8d0(void)
 * body: 0046d8d0-0046d9e0
 */

void FUN_0046d8d0(void)

{
  uint uVar1;
  int iVar2;
  uint local_8;
  uint local_4;
  
  local_4 = DAT_004a1148;
  local_8 = DAT_004a1148;
  if (DAT_004a38d4 == 1) {
    DAT_00512ac8 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    if (DAT_00512ac8 == (HCURSOR)0x0) {
      FUN_00465b80(s__s__d_____init_mouse__Unable_to_l_004a39c0);
    }
  }
  else if (DAT_004a38d4 == 2) {
    if (DAT_004a38cc == -1) {
      FUN_00465b80(s__s__d_____init_mouse__No_mouse_a_004a3a00);
    }
    DAT_00512acc = (int *)FUN_004663c0(0x40,0x40);
    uVar1 = DAT_004a1148;
    if (DAT_00512974 != 0) {
      if (DAT_00512974 == 4) {
        uVar1 = FUN_00469230(DAT_0050d698,0x18);
      }
      else {
        uVar1 = FUN_00469230(DAT_004a1148,8);
      }
    }
    local_8 = uVar1;
    local_4 = uVar1;
    iVar2 = (**(code **)(*DAT_00512acc + 0x74))(DAT_00512acc,8,&local_8);
    if (iVar2 != 0) {
      FUN_00465df0(iVar2);
      FUN_00465b80(s__s__d____failed_to_set_color_key_004a1bec);
      DAT_00512aa8 = 1;
      return;
    }
  }
  DAT_00512aa8 = 1;
  return;
}


