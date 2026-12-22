
/* ==== FUN_0041ac3d @ 0041ac3d ==== 
 * signature: undefined __fastcall FUN_0041ac3d(int * param_1)
 * body: 0041ac3d-0041ad24
 */

void __fastcall FUN_0041ac3d(int *param_1)

{
  char *pcVar1;
  LPCSTR pCVar2;
  int iVar3;
  void *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar5;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_4c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_38 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [16];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_24 [4];
  undefined1 local_20 [16];
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449d3f;
  local_10 = ExceptionList;
  pbVar5 = local_24;
  ExceptionList = &local_10;
  pcVar1 = (char *)FUN_00407819();
  FUN_00419550(local_20,pcVar1,pbVar5);
  local_8 = 0;
  FUN_004084d0((int)local_20);
  FUN_00423b10((byte *)s__s__d____current_game_prefix___s_0045ff48);
  FUN_00419550(local_48,"SubjectPar",local_4c);
  local_8._0_1_ = 1;
  FUN_00419550(local_34,"TopFrame",local_38);
  local_8._0_1_ = 2;
  pCVar2 = (LPCSTR)FUN_004084d0((int)local_20);
  pbVar4 = local_48;
  iVar3 = FUN_00419580((void *)(*param_1 + 0x5a),local_34);
  this = (void *)FUN_0041ae70((void *)(iVar3 + 0x92),pbVar4);
  FUN_004397d0(this,pCVar2);
  local_8._0_1_ = 1;
  FUN_00408490(local_34);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00408490(local_48);
  local_8 = 0xffffffff;
  FUN_00408490(local_20);
  ExceptionList = local_10;
  return;
}


