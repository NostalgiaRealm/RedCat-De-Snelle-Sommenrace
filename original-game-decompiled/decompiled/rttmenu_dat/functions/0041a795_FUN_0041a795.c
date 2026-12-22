
/* ==== FUN_0041a795 @ 0041a795 ==== 
 * signature: undefined __stdcall FUN_0041a795(int param_1)
 * body: 0041a795-0041a8b7
 */

void FUN_0041a795(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_38 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [16];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449cec;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00423b10((byte *)s__s__d____Setting_current_paragra_0045fd64);
  puVar1 = FUN_00419bff();
  FUN_0041a65f(puVar1,param_1);
  FUN_00423b10((byte *)s__s__d____Setting_on_load_0045fdb8);
  FUN_00419550(local_20,"ContentFrame",local_24);
  local_8 = 0;
  pbVar4 = local_20;
  puVar1 = FUN_00419bff();
  iVar2 = FUN_0041a223(puVar1);
  iVar2 = FUN_00419580((void *)(iVar2 + 0x5a),pbVar4);
  *(code **)(iVar2 + 0x14) = FUN_0041c2df;
  local_8 = 0xffffffff;
  FUN_00408490(local_20);
  FUN_00423b10((byte *)s__s__d____Navigating_0045fe00);
  FUN_00419550(local_34,"ContentFrame",local_38);
  local_8 = 1;
  pcVar5 = s_content_html_0045fe18;
  pbVar4 = local_34;
  puVar1 = FUN_00419bff();
  iVar2 = FUN_0041a223(puVar1);
  piVar3 = (int *)FUN_00419580((void *)(iVar2 + 0x5a),pbVar4);
  (**(code **)(*piVar3 + 0x20))(pcVar5);
  local_8 = 0xffffffff;
  FUN_00408490(local_34);
  ExceptionList = local_10;
  return;
}


