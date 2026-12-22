
/* ==== FUN_00439ad0 @ 00439ad0 ==== 
 * signature: undefined __stdcall FUN_00439ad0(void)
 * body: 00439ad0-00439dea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00439ad0(void)

{
  MMRESULT MVar1;
  tagJOYCAPSA local_198;
  
  _DAT_0047cf38 = 0x34;
  _DAT_0047cf3c = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_0047cf38);
  switch(MVar1) {
  case 0:
    FUN_004262e6((byte *)s_Joystick_One_Found_0047179c);
    DAT_0047cfcc = 1;
    _DAT_0047d010 = DAT_0047cf40;
    _DAT_0047d014 = DAT_0047cf44;
    FUN_004262e6((byte *)s__1_Xbase____d_004717b0);
    FUN_004262e6((byte *)s__1_Ybase____d_004717c0);
    break;
  case 2:
    DAT_0047cfcc = 0;
    break;
  case 6:
    DAT_0047cfcc = 0;
    break;
  case 0xb:
    FUN_004265ba((byte *)s_Joystick_invalid_params_00471780);
    break;
  case 0xa6:
    DAT_0047cfcc = 0;
    break;
  case 0xa7:
    DAT_0047cfcc = 0;
  }
  MVar1 = joyGetDevCapsA(0,&local_198,0x194);
  if (MVar1 == 0) {
    _DAT_0047d01c = local_198.wXmin;
    _DAT_0047d018 = local_198.wXmax;
    _DAT_0047d024 = local_198.wYmin;
    _DAT_0047d020 = local_198.wYmax;
    FUN_004262e6((byte *)s__1_Xmin____d_004717d0);
    FUN_004262e6((byte *)s__1_Xmax____d_004717e0);
    FUN_004262e6((byte *)s__1_Ymin____d_004717f0);
    FUN_004262e6((byte *)s__1_Ymax____d_00471800);
  }
  _DAT_0047cf38 = 0x34;
  _DAT_0047cf3c = 0x83;
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_0047cf38);
  switch(MVar1) {
  case 0:
    FUN_004262e6((byte *)s_Joystick_Two_Found_00471828);
    DAT_0047d028 = 1;
    _DAT_0047d06c = DAT_0047cf40;
    _DAT_0047d070 = DAT_0047cf44;
    FUN_004262e6((byte *)s__2_Xbase____d_0047183c);
    FUN_004262e6((byte *)s__2_Ybase____d_0047184c);
    break;
  case 2:
    DAT_0047d028 = 0;
    break;
  case 6:
    DAT_0047d028 = 0;
    break;
  case 0xb:
    FUN_004265ba((byte *)s_Joystick_invalid_param_00471810);
    break;
  case 0xa6:
    DAT_0047d028 = 0;
    break;
  case 0xa7:
    DAT_0047d028 = 0;
  }
  MVar1 = joyGetDevCapsA(1,&local_198,0x194);
  if (MVar1 == 0) {
    _DAT_0047d078 = local_198.wXmin;
    _DAT_0047d074 = local_198.wXmax;
    _DAT_0047d080 = local_198.wYmin;
    _DAT_0047d07c = local_198.wYmax;
    FUN_004262e6((byte *)s__2_Xmin____d_0047185c);
    FUN_004262e6((byte *)s__2_Xmax____d_0047186c);
    FUN_004262e6((byte *)s__2_Ymin____d_0047187c);
    FUN_004262e6((byte *)s__2_Ymax____d_0047188c);
  }
  return;
}


