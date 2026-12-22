
/* ==== FUN_00418500 @ 00418500 ==== 
 * signature: undefined __stdcall FUN_00418500(void)
 * body: 00418500-0041881a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00418500(void)

{
  MMRESULT MVar1;
  tagJOYCAPSA local_198;
  
  _DAT_0043dc78 = 0x34;
  _DAT_0043dc7c = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_0043dc78);
  switch(MVar1) {
  case 0:
    FUN_004014f6((byte *)s_Joystick_One_Found_00435c6c);
    DAT_0043dd0c = 1;
    _DAT_0043dd50 = DAT_0043dc80;
    _DAT_0043dd54 = DAT_0043dc84;
    FUN_004014f6((byte *)s__1_Xbase____d_00435c80);
    FUN_004014f6((byte *)s__1_Ybase____d_00435c90);
    break;
  case 2:
    DAT_0043dd0c = 0;
    break;
  case 6:
    DAT_0043dd0c = 0;
    break;
  case 0xb:
    FUN_004017ca((byte *)s_Joystick_invalid_params_00435c50);
    break;
  case 0xa6:
    DAT_0043dd0c = 0;
    break;
  case 0xa7:
    DAT_0043dd0c = 0;
  }
  MVar1 = joyGetDevCapsA(0,&local_198,0x194);
  if (MVar1 == 0) {
    _DAT_0043dd5c = local_198.wXmin;
    _DAT_0043dd58 = local_198.wXmax;
    _DAT_0043dd64 = local_198.wYmin;
    _DAT_0043dd60 = local_198.wYmax;
    FUN_004014f6((byte *)s__1_Xmin____d_00435ca0);
    FUN_004014f6((byte *)s__1_Xmax____d_00435cb0);
    FUN_004014f6((byte *)s__1_Ymin____d_00435cc0);
    FUN_004014f6((byte *)s__1_Ymax____d_00435cd0);
  }
  _DAT_0043dc78 = 0x34;
  _DAT_0043dc7c = 0x83;
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_0043dc78);
  switch(MVar1) {
  case 0:
    FUN_004014f6((byte *)s_Joystick_Two_Found_00435cf8);
    DAT_0043dd68 = 1;
    _DAT_0043ddac = DAT_0043dc80;
    _DAT_0043ddb0 = DAT_0043dc84;
    FUN_004014f6((byte *)s__2_Xbase____d_00435d0c);
    FUN_004014f6((byte *)s__2_Ybase____d_00435d1c);
    break;
  case 2:
    DAT_0043dd68 = 0;
    break;
  case 6:
    DAT_0043dd68 = 0;
    break;
  case 0xb:
    FUN_004017ca((byte *)s_Joystick_invalid_param_00435ce0);
    break;
  case 0xa6:
    DAT_0043dd68 = 0;
    break;
  case 0xa7:
    DAT_0043dd68 = 0;
  }
  MVar1 = joyGetDevCapsA(1,&local_198,0x194);
  if (MVar1 == 0) {
    _DAT_0043ddb8 = local_198.wXmin;
    _DAT_0043ddb4 = local_198.wXmax;
    _DAT_0043ddc0 = local_198.wYmin;
    _DAT_0043ddbc = local_198.wYmax;
    FUN_004014f6((byte *)s__2_Xmin____d_00435d2c);
    FUN_004014f6((byte *)s__2_Xmax____d_00435d3c);
    FUN_004014f6((byte *)s__2_Ymin____d_00435d4c);
    FUN_004014f6((byte *)s__2_Ymax____d_00435d5c);
  }
  return;
}


