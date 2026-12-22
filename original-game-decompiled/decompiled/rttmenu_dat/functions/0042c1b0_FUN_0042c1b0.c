
/* ==== FUN_0042c1b0 @ 0042c1b0 ==== 
 * signature: char __stdcall FUN_0042c1b0(void)
 * body: 0042c1b0-0042c280
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0042c1b0(void)

{
  MMRESULT MVar1;
  char unaff_retaddr;
  
  _DAT_00478600 = 0x34;
  _DAT_00478604 = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_00478600);
  switch(MVar1) {
  case 0:
    DAT_00478694 = 1;
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_00478694 = 0;
    break;
  case 0xb:
    FUN_00423d00((byte *)(s__Joystick_invalid_params_00466caf + 1));
  }
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_00478600);
  switch(MVar1) {
  case 0:
    DAT_004786f0 = 1;
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_004786f0 = 0;
    break;
  case 0xb:
    FUN_00423d00((byte *)(s__Joystick_invalid_params_00466caf + 1));
  }
  if (DAT_00478694 != 0) {
    unaff_retaddr = '\x01';
  }
  if (DAT_004786f0 != 0) {
    unaff_retaddr = unaff_retaddr + '\x02';
  }
  return unaff_retaddr;
}


