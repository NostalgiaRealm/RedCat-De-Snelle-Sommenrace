
/* ==== FUN_0048c0d0 @ 0048c0d0 ==== 
 * signature: undefined __stdcall FUN_0048c0d0(void)
 * body: 0048c0d0-0048c2fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048c0d0(void)

{
  MMRESULT MVar1;
  tagJOYCAPSA local_194;
  
  _DAT_005361e8 = 0x34;
  _DAT_005361ec = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_005361e8);
  switch(MVar1) {
  case 0:
    FUN_00483530((byte *)s_Joystick_One_Found_004c7a60);
    DAT_0053627c = 1;
    _DAT_005362c0 = DAT_005361f0;
    _DAT_005362c4 = DAT_005361f4;
    FUN_00483530((byte *)s__1_Xbase____d_004c7a50);
    FUN_00483530((byte *)s__1_Ybase____d_004c7a40);
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_0053627c = 0;
    break;
  case 0xb:
    FUN_00483730((byte *)(s__Joystick_invalid_params_004c7957 + 1));
  }
  MVar1 = joyGetDevCapsA(0,&local_194,0x194);
  if (MVar1 == 0) {
    _DAT_005362c8 = local_194.wXmax;
    _DAT_005362cc = local_194.wXmin;
    _DAT_005362d4 = local_194.wYmin;
    _DAT_005362d0 = local_194.wYmax;
    FUN_00483530((byte *)s__1_Xmin____d_004c7a30);
    FUN_00483530((byte *)s__1_Xmax____d_004c7a20);
    FUN_00483530((byte *)s__1_Ymin____d_004c7a10);
    FUN_00483530((byte *)s__1_Ymax____d_004c7a00);
  }
  _DAT_005361e8 = 0x34;
  _DAT_005361ec = 0x83;
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_005361e8);
  switch(MVar1) {
  case 0:
    FUN_00483530((byte *)s_Joystick_Two_Found_004c79d4);
    DAT_005362d8 = 1;
    _DAT_0053631c = DAT_005361f0;
    _DAT_00536320 = DAT_005361f4;
    FUN_00483530((byte *)s__2_Xbase____d_004c79c4);
    FUN_00483530((byte *)s__2_Ybase____d_004c79b4);
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_005362d8 = 0;
    break;
  case 0xb:
    FUN_00483730((byte *)s_Joystick_invalid_param_004c79e8);
  }
  MVar1 = joyGetDevCapsA(1,&local_194,0x194);
  if (MVar1 == 0) {
    _DAT_00536324 = local_194.wXmax;
    _DAT_00536328 = local_194.wXmin;
    _DAT_00536330 = local_194.wYmin;
    _DAT_0053632c = local_194.wYmax;
    FUN_00483530((byte *)s__2_Xmin____d_004c79a4);
    FUN_00483530((byte *)s__2_Xmax____d_004c7994);
    FUN_00483530((byte *)s__2_Ymin____d_004c7984);
    FUN_00483530((byte *)s__2_Ymax____d_004c7974);
  }
  return;
}


