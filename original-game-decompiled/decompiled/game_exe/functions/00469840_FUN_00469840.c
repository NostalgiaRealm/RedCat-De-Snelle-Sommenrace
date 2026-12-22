
/* ==== FUN_00469840 @ 00469840 ==== 
 * signature: undefined __stdcall FUN_00469840(void)
 * body: 00469840-00469a8a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00469840(void)

{
  MMRESULT MVar1;
  tagJOYCAPSA local_194;
  
  _DAT_0050b158 = 0x34;
  _DAT_0050b15c = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_0050b158);
  switch(MVar1) {
  case 0:
    FUN_00461040(s_Joystick_One_Found_0049c6d8);
    DAT_0050b1ec = 1;
    _DAT_0050b230 = DAT_0050b160;
    _DAT_0050b234 = DAT_0050b164;
    FUN_00461040(s__1_Xbase____d_0049c6c8);
    FUN_00461040(s__1_Ybase____d_0049c6b8);
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_0050b1ec = 0;
    break;
  case 0xb:
    FUN_004611f0(s__Joystick_invalid_params_0049c5cf + 1);
  }
  MVar1 = joyGetDevCapsA(0,&local_194,0x194);
  if (MVar1 == 0) {
    _DAT_0050b238 = local_194.wXmax;
    _DAT_0050b23c = local_194.wXmin;
    _DAT_0050b244 = local_194.wYmin;
    _DAT_0050b240 = local_194.wYmax;
    FUN_00461040(s__1_Xmin____d_0049c6a8);
    FUN_00461040(s__1_Xmax____d_0049c698);
    FUN_00461040(s__1_Ymin____d_0049c688);
    FUN_00461040(s__1_Ymax____d_0049c678);
  }
  _DAT_0050b158 = 0x34;
  _DAT_0050b15c = 0x83;
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_0050b158);
  switch(MVar1) {
  case 0:
    FUN_00461040(s_Joystick_Two_Found_0049c64c);
    DAT_0050b248 = 1;
    _DAT_0050b28c = DAT_0050b160;
    _DAT_0050b290 = DAT_0050b164;
    FUN_00461040(s__2_Xbase____d_0049c63c);
    FUN_00461040(s__2_Ybase____d_0049c62c);
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_0050b248 = 0;
    break;
  case 0xb:
    FUN_004611f0(s_Joystick_invalid_param_0049c660);
  }
  MVar1 = joyGetDevCapsA(1,&local_194,0x194);
  if (MVar1 == 0) {
    _DAT_0050b294 = local_194.wXmax;
    _DAT_0050b298 = local_194.wXmin;
    _DAT_0050b2a0 = local_194.wYmin;
    _DAT_0050b29c = local_194.wYmax;
    FUN_00461040(s__2_Xmin____d_0049c61c);
    FUN_00461040(s__2_Xmax____d_0049c60c);
    FUN_00461040(s__2_Ymin____d_0049c5fc);
    FUN_00461040(s__2_Ymax____d_0049c5ec);
  }
  return;
}


