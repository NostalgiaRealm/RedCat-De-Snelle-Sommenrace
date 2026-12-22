
/* ==== FUN_004186f0 @ 004186f0 ==== 
 * signature: undefined __stdcall FUN_004186f0(void)
 * body: 004186f0-004187ef
 */

void FUN_004186f0(void)

{
  byte *pbVar1;
  
  FUN_00417b30();
  FUN_00484f70(0,0,0,(byte *)s_Tweak_settings_menu_004aa074);
  FUN_00484f70(0,0x14,0x28,(byte *)s___Upgrade_motor_004aa088);
  if (DAT_00500670 == 0) {
    pbVar1 = &DAT_004aa0a0;
  }
  else {
    pbVar1 = &DAT_004aa098;
  }
  FUN_00484f70(0,200,0x28,pbVar1);
  FUN_00484f70(0,0x14,0x3c,(byte *)s___Upgrade_gearbox_004aa0a4);
  if (DAT_00500680 == 0) {
    pbVar1 = &DAT_004aa0c0;
  }
  else {
    pbVar1 = &DAT_004aa0b8;
  }
  FUN_00484f70(0,200,0x3c,pbVar1);
  FUN_00484f70(0,0x14,0x50,(byte *)s___Tires_004aa0c4);
  if (DAT_00500674 == 0) {
    pbVar1 = &DAT_004aa0d4;
  }
  else {
    pbVar1 = &DAT_004aa0cc;
  }
  FUN_00484f70(0,200,0x50,pbVar1);
  FUN_00484f70(0,0x14,100,(byte *)s___Player_car_004aa0d8);
  FUN_00484f70(0,200,100,&DAT_004aa0e8);
  FUN_00484f70(0,0,0x8c,(byte *)s_Escape_to_leave_menu_004aa0ec);
  return;
}


