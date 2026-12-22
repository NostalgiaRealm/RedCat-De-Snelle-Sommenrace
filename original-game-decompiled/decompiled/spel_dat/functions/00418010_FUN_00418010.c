
/* ==== FUN_00418010 @ 00418010 ==== 
 * signature: undefined __stdcall FUN_00418010(void)
 * body: 00418010-00418193
 */

void FUN_00418010(void)

{
  char *pcVar1;
  
  FUN_00417b30();
  if (DAT_00500680 == 0) {
    pcVar1 = s_Transmission_menu_for_default_ge_004a9d00;
  }
  else {
    pcVar1 = s_Transmission_menu_for_upgraded_g_004a9cd8;
  }
  FUN_00484f70(0,0,0,(byte *)pcVar1);
  FUN_00484f70(0,0x14,0x28,(byte *)s___Gear_1___f_004a9d28);
  FUN_00484f70(0,0x14,0x3c,(byte *)s___Gear_2___f_004a9d38);
  FUN_00484f70(0,0x14,0x50,(byte *)s___Gear_3___f_004a9d48);
  FUN_00484f70(0,0x14,100,(byte *)s___Gear_4___f_004a9d58);
  FUN_00484f70(0,0x14,0x78,(byte *)s___Gear_5___f_004a9d68);
  FUN_00484f70(0,0x14,0x8c,(byte *)s___Gear_6___f_004a9d78);
  FUN_00484f70(0,0,0x28,&DAT_004a9d88);
  FUN_00484f70(0,0,0xb4,(byte *)s_Escape_to_leave_menu_004a9d8c);
  return;
}


