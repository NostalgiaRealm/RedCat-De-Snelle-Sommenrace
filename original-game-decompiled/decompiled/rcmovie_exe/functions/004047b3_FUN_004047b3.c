
/* ==== FUN_004047b3 @ 004047b3 ==== 
 * signature: undefined4 __stdcall FUN_004047b3(void)
 * body: 004047b3-004048fc
 */

undefined4 FUN_004047b3(void)

{
  int iVar1;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_0042c4a0;
  local_c = DAT_0042c4a0;
  if (DAT_0042df74 == 1) {
    DAT_00438470 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    if (DAT_00438470 == (HCURSOR)0x0) {
      FUN_004017ca((byte *)s__s__d_____init_mouse__Unable_to_l_0042e060);
    }
  }
  else if (DAT_0042df74 == 2) {
    if (DAT_0042df6c == -1) {
      FUN_004017ca((byte *)s__s__d_____init_mouse__No_mouse_a_0042e0ac);
    }
    DAT_00438474 = (int *)FUN_00402833(0x40,0x40);
    if (DAT_0043d71c == 0) {
      local_8 = DAT_0042c4a0;
    }
    else if (DAT_0043d71c == 4) {
      local_8 = FUN_0040dde3(DAT_0043843c,0x18);
    }
    else {
      local_8 = FUN_0040dde3(DAT_0042c4a0,8);
    }
    local_c = local_8;
    iVar1 = (**(code **)(*DAT_00438474 + 0x74))(DAT_00438474,8,&local_c);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_set_color_key_0042e0ec);
    }
  }
  DAT_00438450 = 1;
  return 1;
}


