
/* ==== FUN_00428530 @ 00428530 ==== 
 * signature: undefined __stdcall FUN_00428530(void)
 * body: 00428530-00428bd9
 */

void FUN_00428530(void)

{
  int iVar1;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_68;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_00468b00;
  local_10 = DAT_00468b00;
  if (DAT_004778c8 == 0) {
    while( true ) {
      _memset(&local_7c,0,0x6c);
      local_7c = 0x6c;
      if (DAT_00468990 == 0) {
        local_78 = 1;
        local_14 = 0x2200;
      }
      else {
        local_78 = 0x21;
        local_14 = 0x2218;
      }
      local_68 = DAT_00468990;
      FUN_004262e6((byte *)s_creating_00469d28);
      iVar1 = (**(code **)(*DAT_00477884 + 0x18))(DAT_00477884,&local_7c,&DAT_004778a4,0);
      if (iVar1 != 0) {
        FUN_00426ca1(iVar1);
        FUN_004265ba((byte *)s__s__d____could_not_create_primar_00469d40);
      }
      iVar1 = (**(code **)*DAT_004778a4)(DAT_004778a4,&DAT_0045d2c8,&DAT_00477838);
      if (iVar1 != 0) {
        FUN_00426ca1(iVar1);
        FUN_004265ba((byte *)s__s__d____could_not_create_dd2_su_00469d80);
      }
      FUN_004262e6((byte *)s_locking_00469db4);
      iVar1 = FUN_00427f6f(0);
      if (iVar1 != 0) break;
      if ((DAT_00468990 == 0) || (DAT_004778d8 != 0)) goto LAB_004286e5;
      (**(code **)(*DAT_004778a4 + 8))(DAT_004778a4);
      (**(code **)(*DAT_00477838 + 8))(DAT_00477838);
      DAT_00468990 = 0;
    }
    DAT_004778b4 = 1;
    local_8 = FUN_00427371(DAT_004778a4,&DAT_00477824);
    FUN_004262e6((byte *)s_locking_inter_00469dc0);
    FUN_00427539(DAT_004778a4,local_8);
    FUN_004262e6((byte *)s_locking_done_00469dd0);
LAB_004286e5:
    FUN_004262e6((byte *)s_getting_pixel_format_00469de0);
    FUN_0042a321();
    if (DAT_0047c89c == 0) {
      local_c = DAT_00468b00;
    }
    else if (DAT_0047c89c == 4) {
      local_c = FUN_00429e93(DAT_004778e4,0x18);
    }
    else {
      local_c = FUN_00429e93(DAT_00468b00,8);
    }
    local_10 = local_c;
    iVar1 = (**(code **)(*DAT_004778a4 + 0x74))(DAT_004778a4,8,&local_10);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____failed_to_set_color_key_00469e04);
    }
    DAT_004778c8 = 1;
  }
  if (DAT_004778cc == 0) {
    if (DAT_00468990 == 0) {
      FUN_004262e6((byte *)s_back_screen_00469ef0);
      DAT_004778a8 = (int *)FUN_00427772(DAT_00468980,DAT_00468984,0x2800);
      iVar1 = (**(code **)*DAT_004778a8)(DAT_004778a8,&DAT_0045d2c8,&DAT_004778b0);
      if (iVar1 != 0) {
        FUN_00426ca1(iVar1);
        FUN_004265ba((byte *)s__s__d____unable_to_create_attach_00469f0c);
      }
      iVar1 = FUN_00427f6f(1);
      if (iVar1 != 0) {
        DAT_004778b8 = 1;
        local_8 = FUN_00427371(DAT_004778a8,&DAT_00477890);
        FUN_00427539(DAT_004778a8,local_8);
        FUN_004262e6((byte *)s_back_screen_locking_done_00469f40);
      }
    }
    else {
      FUN_004262e6((byte *)s_back_screen_00469e2c);
      local_80 = 4;
      iVar1 = (**(code **)(*DAT_004778a4 + 0x30))(DAT_004778a4,&local_80,&DAT_004778a8);
      if (iVar1 != 0) {
        FUN_00426ca1(iVar1);
        FUN_004265ba((byte *)s__s__d____unable_to_create_attach_00469e48);
      }
      iVar1 = (**(code **)*DAT_004778a8)(DAT_004778a8,&DAT_0045d2c8,&DAT_004778b0);
      if (iVar1 != 0) {
        FUN_00426ca1(iVar1);
        FUN_004265ba((byte *)s__s__d____unable_to_create_attach_00469e88);
      }
      FUN_004262e6((byte *)s_back_screen_locking_00469ebc);
      iVar1 = FUN_00427f6f(1);
      if (iVar1 != 0) {
        DAT_004778b8 = 1;
        local_8 = FUN_00427371(DAT_004778a8,&DAT_00477890);
        FUN_00427539(DAT_004778a8,local_8);
        FUN_004262e6((byte *)s_back_screen_locking_done_00469ed4);
      }
    }
    if (DAT_0047c89c == 0) {
      local_c = DAT_00468b00;
    }
    else if (DAT_0047c89c == 4) {
      local_c = FUN_00429e93(DAT_004778e4,0x18);
    }
    else {
      local_c = FUN_00429e93(DAT_00468b00,8);
    }
    local_10 = local_c;
    iVar1 = (**(code **)(*DAT_004778a8 + 0x74))(DAT_004778a8,8,&local_10);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____failed_to_set_color_key_00469f68);
    }
    DAT_004778cc = 1;
  }
  if (DAT_004778d0 == 0) {
    DAT_00477888 = (int *)FUN_00427772(DAT_00468980,DAT_00468984,0x2800);
    iVar1 = (**(code **)*DAT_00477888)(DAT_00477888,&DAT_0045d2c8,&DAT_00477894);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____query_interface_for_sur_00469f9c);
    }
    iVar1 = FUN_00427f6f(2);
    if (iVar1 != 0) {
      DAT_004778bc = 1;
      local_8 = FUN_00427371(DAT_00477888,&DAT_004778a0);
      FUN_00427539(DAT_00477888,local_8);
    }
    if (DAT_0047c89c == 0) {
      local_c = DAT_00468b00;
    }
    else if (DAT_0047c89c == 4) {
      local_c = FUN_00429e93(DAT_004778e4,0x18);
    }
    else {
      local_c = FUN_00429e93(DAT_00468b00,8);
    }
    local_10 = local_c;
    iVar1 = (**(code **)(*DAT_00477888 + 0x74))(DAT_00477888,8,&local_10);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____failed_to_set_color_key_00469fdc);
    }
    DAT_004778d0 = 1;
  }
  FUN_004262e6((byte *)s_init_palette_done_0046a004);
  FUN_004354ca();
  FUN_00428509(2,0);
  FUN_00428509(1,0);
  FUN_00426a33();
  return;
}


