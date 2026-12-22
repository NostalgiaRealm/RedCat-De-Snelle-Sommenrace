
/* ==== FUN_004260f0 @ 004260f0 ==== 
 * signature: undefined __stdcall FUN_004260f0(void)
 * body: 004260f0-004261fd
 */

void FUN_004260f0(void)

{
  uint uVar1;
  int iVar2;
  uint local_4;
  
  local_4 = DAT_00463e38;
  if (DAT_00464d60 == 1) {
    DAT_00473540 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    if (DAT_00473540 == (HCURSOR)0x0) {
      FUN_00423d00((byte *)s__s__d_____init_mouse__Unable_to_l_00464e38);
    }
  }
  else if (DAT_00464d60 == 2) {
    if (DAT_00464d58 == -1) {
      FUN_00423d00((byte *)s__s__d_____init_mouse__No_mouse_a_00464e78);
    }
    DAT_00473544 = (int *)FUN_004245d0(0x40,0x40);
    uVar1 = DAT_00463e38;
    if (DAT_00482ae4 != 0) {
      if (DAT_00482ae4 == 4) {
        uVar1 = FUN_0042e580(DAT_004734ec,0x18);
      }
      else {
        uVar1 = FUN_0042e580(DAT_00463e38,8);
      }
    }
    local_4 = uVar1;
    iVar2 = (**(code **)(*DAT_00473544 + 0x74))(DAT_00473544,8,&local_4);
    if (iVar2 != 0) {
      FUN_00423f50(iVar2);
      FUN_00423d00((byte *)s__s__d____failed_to_set_color_key_004648ac);
      DAT_00473520 = 1;
      return;
    }
  }
  DAT_00473520 = 1;
  return;
}


