
/* ==== FUN_00403740 @ 00403740 ==== 
 * signature: undefined __stdcall FUN_00403740(void)
 * body: 00403740-00403de9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403740(void)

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
  
  local_c = DAT_0042c4a0;
  local_10 = DAT_0042c4a0;
  if (DAT_00438420 == 0) {
    while( true ) {
      _memset(&local_7c,0,0x6c);
      local_7c = 0x6c;
      if (DAT_0042c330 == 0) {
        local_78 = 1;
        local_14 = 0x2200;
      }
      else {
        local_78 = 0x21;
        local_14 = 0x2218;
      }
      local_68 = DAT_0042c330;
      FUN_004014f6((byte *)s_creating_0042d6c8);
      iVar1 = (**(code **)(*DAT_004383dc + 0x18))(DAT_004383dc,&local_7c,&DAT_004383fc,0);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____could_not_create_primar_0042d6e0);
      }
      iVar1 = (**(code **)*DAT_004383fc)(DAT_004383fc,&DAT_00428700,&DAT_00438390);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____could_not_create_dd2_su_0042d720);
      }
      FUN_004014f6((byte *)s_locking_0042d754);
      iVar1 = FUN_0040317f(0);
      if (iVar1 != 0) break;
      if ((DAT_0042c330 == 0) || (DAT_00438430 != 0)) goto LAB_004038f5;
      (**(code **)(*DAT_004383fc + 8))(DAT_004383fc);
      (**(code **)(*DAT_00438390 + 8))(DAT_00438390);
      DAT_0042c330 = 0;
    }
    DAT_0043840c = 1;
    local_8 = FUN_00402581(DAT_004383fc,&DAT_0043837c);
    FUN_004014f6((byte *)s_locking_inter_0042d760);
    FUN_00402749(DAT_004383fc,local_8);
    FUN_004014f6((byte *)s_locking_done_0042d770);
LAB_004038f5:
    FUN_004014f6((byte *)s_getting_pixel_format_0042d780);
    FUN_0040e271();
    if (DAT_0043d71c == 0) {
      local_c = DAT_0042c4a0;
    }
    else if (DAT_0043d71c == 4) {
      local_c = FUN_0040dde3(DAT_0043843c,0x18);
    }
    else {
      local_c = FUN_0040dde3(DAT_0042c4a0,8);
    }
    local_10 = local_c;
    iVar1 = (**(code **)(*DAT_004383fc + 0x74))(DAT_004383fc,8,&local_10);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_set_color_key_0042d7a4);
    }
    DAT_00438420 = 1;
  }
  if (DAT_00438424 == 0) {
    if (DAT_0042c330 == 0) {
      FUN_004014f6((byte *)s_back_screen_0042d890);
      DAT_00438400 = (int *)FUN_00402982(DAT_0042c320,_DAT_0042c324,0x2800);
      iVar1 = (**(code **)*DAT_00438400)(DAT_00438400,&DAT_00428700,&DAT_00438408);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____unable_to_create_attach_0042d8ac);
      }
      iVar1 = FUN_0040317f(1);
      if (iVar1 != 0) {
        DAT_00438410 = 1;
        local_8 = FUN_00402581(DAT_00438400,&DAT_004383e8);
        FUN_00402749(DAT_00438400,local_8);
        FUN_004014f6((byte *)s_back_screen_locking_done_0042d8e0);
      }
    }
    else {
      FUN_004014f6((byte *)s_back_screen_0042d7cc);
      local_80 = 4;
      iVar1 = (**(code **)(*DAT_004383fc + 0x30))(DAT_004383fc,&local_80,&DAT_00438400);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____unable_to_create_attach_0042d7e8);
      }
      iVar1 = (**(code **)*DAT_00438400)(DAT_00438400,&DAT_00428700,&DAT_00438408);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____unable_to_create_attach_0042d828);
      }
      FUN_004014f6((byte *)s_back_screen_locking_0042d85c);
      iVar1 = FUN_0040317f(1);
      if (iVar1 != 0) {
        DAT_00438410 = 1;
        local_8 = FUN_00402581(DAT_00438400,&DAT_004383e8);
        FUN_00402749(DAT_00438400,local_8);
        FUN_004014f6((byte *)s_back_screen_locking_done_0042d874);
      }
    }
    if (DAT_0043d71c == 0) {
      local_c = DAT_0042c4a0;
    }
    else if (DAT_0043d71c == 4) {
      local_c = FUN_0040dde3(DAT_0043843c,0x18);
    }
    else {
      local_c = FUN_0040dde3(DAT_0042c4a0,8);
    }
    local_10 = local_c;
    iVar1 = (**(code **)(*DAT_00438400 + 0x74))(DAT_00438400,8,&local_10);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_set_color_key_0042d908);
    }
    DAT_00438424 = 1;
  }
  if (DAT_00438428 == 0) {
    DAT_004383e0 = (int *)FUN_00402982(DAT_0042c320,_DAT_0042c324,0x2800);
    iVar1 = (**(code **)*DAT_004383e0)(DAT_004383e0,&DAT_00428700,&DAT_004383ec);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____query_interface_for_sur_0042d93c);
    }
    iVar1 = FUN_0040317f(2);
    if (iVar1 != 0) {
      DAT_00438414 = 1;
      local_8 = FUN_00402581(DAT_004383e0,&DAT_004383f8);
      FUN_00402749(DAT_004383e0,local_8);
    }
    if (DAT_0043d71c == 0) {
      local_c = DAT_0042c4a0;
    }
    else if (DAT_0043d71c == 4) {
      local_c = FUN_0040dde3(DAT_0043843c,0x18);
    }
    else {
      local_c = FUN_0040dde3(DAT_0042c4a0,8);
    }
    local_10 = local_c;
    iVar1 = (**(code **)(*DAT_004383e0 + 0x74))(DAT_004383e0,8,&local_10);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_set_color_key_0042d97c);
    }
    DAT_00438428 = 1;
  }
  FUN_004014f6((byte *)s_init_palette_done_0042d9a4);
  FUN_0040e64a();
  FUN_00403719(2,0);
  FUN_00403719(1,0);
  FUN_00401c43();
  return;
}


