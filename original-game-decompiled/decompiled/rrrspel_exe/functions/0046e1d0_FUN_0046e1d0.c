
/* ==== FUN_0046e1d0 @ 0046e1d0 ==== 
 * signature: undefined __stdcall FUN_0046e1d0(void)
 * body: 0046e1d0-0046e41a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046e1d0(void)

{
  MMRESULT MVar1;
  tagJOYCAPSA local_194;
  
  _DAT_00512ad0 = 0x34;
  _DAT_00512ad4 = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_00512ad0);
  switch(MVar1) {
  case 0:
    FUN_004659d0(s_Joystick_One_Found_004a3d90);
    DAT_00512b64 = 1;
    _DAT_00512ba8 = DAT_00512ad8;
    _DAT_00512bac = DAT_00512adc;
    FUN_004659d0(s__1_Xbase____d_004a3d80);
    FUN_004659d0(s__1_Ybase____d_004a3d70);
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_00512b64 = 0;
    break;
  case 0xb:
    FUN_00465b80(s__Joystick_invalid_params_004a3c87 + 1);
  }
  MVar1 = joyGetDevCapsA(0,&local_194,0x194);
  if (MVar1 == 0) {
    _DAT_00512bb0 = local_194.wXmax;
    _DAT_00512bb4 = local_194.wXmin;
    _DAT_00512bbc = local_194.wYmin;
    _DAT_00512bb8 = local_194.wYmax;
    FUN_004659d0(s__1_Xmin____d_004a3d60);
    FUN_004659d0(s__1_Xmax____d_004a3d50);
    FUN_004659d0(s__1_Ymin____d_004a3d40);
    FUN_004659d0(s__1_Ymax____d_004a3d30);
  }
  _DAT_00512ad0 = 0x34;
  _DAT_00512ad4 = 0x83;
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_00512ad0);
  switch(MVar1) {
  case 0:
    FUN_004659d0(s_Joystick_Two_Found_004a3d04);
    DAT_00512bc0 = 1;
    _DAT_00512c04 = DAT_00512ad8;
    _DAT_00512c08 = DAT_00512adc;
    FUN_004659d0(s__2_Xbase____d_004a3cf4);
    FUN_004659d0(s__2_Ybase____d_004a3ce4);
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_00512bc0 = 0;
    break;
  case 0xb:
    FUN_00465b80(s_Joystick_invalid_param_004a3d18);
  }
  MVar1 = joyGetDevCapsA(1,&local_194,0x194);
  if (MVar1 == 0) {
    _DAT_00512c0c = local_194.wXmax;
    _DAT_00512c10 = local_194.wXmin;
    _DAT_00512c18 = local_194.wYmin;
    _DAT_00512c14 = local_194.wYmax;
    FUN_004659d0(s__2_Xmin____d_004a3cd4);
    FUN_004659d0(s__2_Xmax____d_004a3cc4);
    FUN_004659d0(s__2_Ymin____d_004a3cb4);
    FUN_004659d0(s__2_Ymax____d_004a3ca4);
  }
  return;
}


