
/* ==== FUN_004191ea @ 004191ea ==== 
 * signature: undefined __stdcall FUN_004191ea(int param_1)
 * body: 004191ea-004194fb
 */

void FUN_004191ea(int param_1)

{
  int iVar1;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_dc [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_c8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_b4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_a0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_8c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_78 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_64 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_3c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_28 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [16];
  undefined1 *local_14;
  void *pvStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_00449c40;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xfffffec4;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_00419550(local_38,"UfoButton",local_3c);
  local_8._0_1_ = 1;
  FUN_00419550(local_24,"BotFrame",local_28);
  local_8._0_1_ = 2;
  iVar1 = FUN_00419580((void *)(param_1 + 0x5a),local_24);
  iVar1 = FUN_00419580((void *)(iVar1 + 0x72),local_38);
  *(code **)(iVar1 + 8) = FUN_004190ec;
  local_8._0_1_ = 1;
  FUN_00408490(local_24);
  local_8._0_1_ = 0;
  FUN_00408490(local_38);
  FUN_00419550(local_60,"BookButton",local_64);
  local_8._0_1_ = 3;
  FUN_00419550(local_4c,"BotFrame",local_50);
  local_8._0_1_ = 4;
  iVar1 = FUN_00419580((void *)(param_1 + 0x5a),local_4c);
  iVar1 = FUN_00419580((void *)(iVar1 + 0x72),local_60);
  *(code **)(iVar1 + 8) = FUN_00419130;
  local_8._0_1_ = 3;
  FUN_00408490(local_4c);
  local_8._0_1_ = 0;
  FUN_00408490(local_60);
  FUN_00419550(local_88,"PrintPageButton",local_8c);
  local_8._0_1_ = 5;
  FUN_00419550(local_74,"BotFrame",local_78);
  local_8._0_1_ = 6;
  iVar1 = FUN_00419580((void *)(param_1 + 0x5a),local_74);
  iVar1 = FUN_00419580((void *)(iVar1 + 0x72),local_88);
  *(code **)(iVar1 + 8) = FUN_0041911b;
  local_8._0_1_ = 5;
  FUN_00408490(local_74);
  local_8._0_1_ = 0;
  FUN_00408490(local_88);
  FUN_00419550(local_b0,"PageBackButton",local_b4);
  local_8._0_1_ = 7;
  FUN_00419550(local_9c,"BotFrame",local_a0);
  local_8._0_1_ = 8;
  iVar1 = FUN_00419580((void *)(param_1 + 0x5a),local_9c);
  iVar1 = FUN_00419580((void *)(iVar1 + 0x72),local_b0);
  *(code **)(iVar1 + 8) = FUN_00419176;
  local_8._0_1_ = 7;
  FUN_00408490(local_9c);
  local_8._0_1_ = 0;
  FUN_00408490(local_b0);
  FUN_00419550(local_d8,"PageForwButton",local_dc);
  local_8._0_1_ = 9;
  FUN_00419550(local_c4,"BotFrame",local_c8);
  local_8._0_1_ = 10;
  iVar1 = FUN_00419580((void *)(param_1 + 0x5a),local_c4);
  iVar1 = FUN_00419580((void *)(iVar1 + 0x72),local_d8);
  *(code **)(iVar1 + 8) = FUN_004191b0;
  local_8._0_1_ = 9;
  FUN_00408490(local_c4);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00408490(local_d8);
  FUN_00419511();
  return;
}


