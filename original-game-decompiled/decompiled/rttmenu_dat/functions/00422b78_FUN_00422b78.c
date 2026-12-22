
/* ==== FUN_00422b78 @ 00422b78 ==== 
 * signature: undefined __thiscall FUN_00422b78(void * this, int param_1)
 * body: 00422b78-00422c2e
 */

void __thiscall FUN_00422b78(void *this,int param_1)

{
  LPCSTR pCVar1;
  int iVar2;
  void *this_00;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [16];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a3be;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00423b10((byte *)s__s__d____Setting_index_level_00463044);
  FUN_00419550(local_20,&DAT_00463064,local_24);
  local_8 = 0;
  pCVar1 = (LPCSTR)FUN_004084d0(param_1);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &DAT_00473148;
  iVar2 = FUN_00419580((void *)(*(int *)((int)this + 1) + 0x5a),local_20);
  this_00 = (void *)FUN_0041ae70((void *)(iVar2 + 0x92),pbVar3);
  FUN_004397d0(this_00,pCVar1);
  local_8 = 0xffffffff;
  FUN_00408490(local_20);
  FUN_00423b10((byte *)s__s__d____Done_setting_index_leve_004630a4);
  ExceptionList = local_10;
  return;
}


