
/* ==== FUN_0041f87d @ 0041f87d ==== 
 * signature: bool __thiscall FUN_0041f87d(void * this, uint param_1, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_2)
 * body: 0041f87d-0041f8f1
 */

bool __thiscall
FUN_0041f87d(void *this,uint param_1,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2)

{
  size_t sVar1;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_24 [4];
  undefined1 local_20 [16];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a1b7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00419550(local_20,s_GROEPEN_004618b4,local_24);
  local_8 = 0;
  sVar1 = FUN_0041f18c(this,param_1,(int)local_20,param_2);
  local_8 = 0xffffffff;
  FUN_00408490(local_20);
  ExceptionList = local_10;
  return sVar1 != 0;
}


