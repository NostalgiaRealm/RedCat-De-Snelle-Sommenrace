
/* ==== FUN_0043986b @ 0043986b ==== 
 * signature: char __stdcall FUN_0043986b(void)
 * body: 0043986b-0043994f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0043986b(void)

{
  MMRESULT MVar1;
  char local_8;
  
  _DAT_0047cf38 = 0x34;
  _DAT_0047cf3c = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_0047cf38);
  switch(MVar1) {
  case 0:
    DAT_0047cfcc = 1;
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_0047cfcc = 0;
    break;
  case 0xb:
    FUN_004265ba((byte *)(s__Joystick_invalid_params_00471747 + 1));
  }
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_0047cf38);
  switch(MVar1) {
  case 0:
    DAT_0047d028 = 1;
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_0047d028 = 0;
    break;
  case 0xb:
    FUN_004265ba((byte *)s_Joystick_invalid_params_00471764);
  }
  local_8 = DAT_0047cfcc != 0;
  if (DAT_0047d028 != 0) {
    local_8 = local_8 + '\x02';
  }
  return local_8;
}


