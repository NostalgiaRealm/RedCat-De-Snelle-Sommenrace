
/* ==== FUN_0041829b @ 0041829b ==== 
 * signature: char __stdcall FUN_0041829b(void)
 * body: 0041829b-0041837f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0041829b(void)

{
  MMRESULT MVar1;
  char local_8;
  
  _DAT_0043dc78 = 0x34;
  _DAT_0043dc7c = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_0043dc78);
  switch(MVar1) {
  case 0:
    DAT_0043dd0c = 1;
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_0043dd0c = 0;
    break;
  case 0xb:
    FUN_004017ca((byte *)(s__Joystick_invalid_params_00435c17 + 1));
  }
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_0043dc78);
  switch(MVar1) {
  case 0:
    DAT_0043dd68 = 1;
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_0043dd68 = 0;
    break;
  case 0xb:
    FUN_004017ca((byte *)s_Joystick_invalid_params_00435c34);
  }
  local_8 = DAT_0043dd0c != 0;
  if (DAT_0043dd68 != 0) {
    local_8 = local_8 + '\x02';
  }
  return local_8;
}


