
/* ==== FUN_0041cfad @ 0041cfad ==== 
 * signature: undefined __stdcall FUN_0041cfad(int param_1)
 * body: 0041cfad-0041d17e
 */

void FUN_0041cfad(int param_1)

{
  int iVar1;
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
  
  pcStack_c = FUN_00449f8e;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffff38;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_00419550(local_38,"SubBackButton",local_3c);
  local_8._0_1_ = 1;
  FUN_00419550(local_24,"TopFrame",local_28);
  local_8._0_1_ = 2;
  iVar1 = FUN_00419580((void *)(param_1 + 0x5a),local_24);
  iVar1 = FUN_00419580((void *)(iVar1 + 0x72),local_38);
  *(code **)(iVar1 + 8) = FUN_0041cdba;
  local_8._0_1_ = 1;
  FUN_00408490(local_24);
  local_8._0_1_ = 0;
  FUN_00408490(local_38);
  FUN_00419550(local_60,"SubForwButton",local_64);
  local_8._0_1_ = 3;
  FUN_00419550(local_4c,"TopFrame",local_50);
  local_8._0_1_ = 4;
  iVar1 = FUN_00419580((void *)(param_1 + 0x5a),local_4c);
  iVar1 = FUN_00419580((void *)(iVar1 + 0x72),local_60);
  *(code **)(iVar1 + 8) = FUN_0041ce88;
  local_8._0_1_ = 3;
  FUN_00408490(local_4c);
  local_8._0_1_ = 0;
  FUN_00408490(local_60);
  FUN_00419550(local_88,"HelpButton",local_8c);
  local_8._0_1_ = 5;
  FUN_00419550(local_74,"TopFrame",local_78);
  local_8._0_1_ = 6;
  iVar1 = FUN_00419580((void *)(param_1 + 0x5a),local_74);
  iVar1 = FUN_00419580((void *)(iVar1 + 0x72),local_88);
  *(code **)(iVar1 + 8) = FUN_0041cf65;
  local_8._0_1_ = 5;
  FUN_00408490(local_74);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00408490(local_88);
  FUN_0041d19c();
  return;
}


