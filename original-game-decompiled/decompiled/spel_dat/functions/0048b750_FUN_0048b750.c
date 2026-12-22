
/* ==== FUN_0048b750 @ 0048b750 ==== 
 * signature: undefined __stdcall FUN_0048b750(void)
 * body: 0048b750-0048b85d
 */

void FUN_0048b750(void)

{
  uint uVar1;
  int iVar2;
  uint local_4;
  
  local_4 = DAT_004c4ed8;
  if (DAT_004c7588 == 1) {
    DAT_005361dc = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    if (DAT_005361dc == (HCURSOR)0x0) {
      FUN_00483730((byte *)s__s__d_____init_mouse__Unable_to_l_004c7660);
    }
  }
  else if (DAT_004c7588 == 2) {
    if (DAT_004c7580 == -1) {
      FUN_00483730((byte *)s__s__d_____init_mouse__No_mouse_a_004c76a0);
    }
    DAT_005361e0 = (int *)FUN_004840f0(0x40,0x40);
    uVar1 = DAT_004c4ed8;
    if (DAT_0053608c != 0) {
      if (DAT_0053608c == 4) {
        uVar1 = FUN_00487280(DAT_00530dac,0x18);
      }
      else {
        uVar1 = FUN_00487280(DAT_004c4ed8,8);
      }
    }
    local_4 = uVar1;
    iVar2 = (**(code **)(*DAT_005361e0 + 0x74))(DAT_005361e0,8,&local_4);
    if (iVar2 != 0) {
      FUN_00483980(iVar2);
      FUN_00483730((byte *)s__s__d____failed_to_set_color_key_004c59a4);
      DAT_005361bc = 1;
      return;
    }
  }
  DAT_005361bc = 1;
  return;
}


