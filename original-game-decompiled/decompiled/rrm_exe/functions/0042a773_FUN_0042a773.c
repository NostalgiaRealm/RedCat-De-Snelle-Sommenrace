
/* ==== FUN_0042a773 @ 0042a773 ==== 
 * signature: undefined4 __stdcall FUN_0042a773(void)
 * body: 0042a773-0042a8bc
 */

undefined4 FUN_0042a773(void)

{
  int iVar1;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00468b00;
  local_c = DAT_00468b00;
  if (DAT_0046ac3c == 1) {
    DAT_0047c8cc = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    if (DAT_0047c8cc == (HCURSOR)0x0) {
      FUN_004265ba((byte *)s__s__d_____init_mouse__Unable_to_l_0046ad28);
    }
  }
  else if (DAT_0046ac3c == 2) {
    if (DAT_0046ac34 == -1) {
      FUN_004265ba((byte *)s__s__d_____init_mouse__No_mouse_a_0046ad74);
    }
    DAT_0047c8d0 = (int *)FUN_00427623(0x40,0x40);
    if (DAT_0047c89c == 0) {
      local_8 = DAT_00468b00;
    }
    else if (DAT_0047c89c == 4) {
      local_8 = FUN_00429e93(DAT_004778e4,0x18);
    }
    else {
      local_8 = FUN_00429e93(DAT_00468b00,8);
    }
    local_c = local_8;
    iVar1 = (**(code **)(*DAT_0047c8d0 + 0x74))(DAT_0047c8d0,8,&local_c);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____failed_to_set_color_key_0046adb4);
    }
  }
  DAT_0047c8ac = 1;
  return 1;
}


