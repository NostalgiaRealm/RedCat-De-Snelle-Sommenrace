
/* ==== FUN_0041e500 @ 0041e500 ==== 
 * signature: void * __cdecl FUN_0041e500(void * param_1, undefined1 * param_2, char * param_3)
 * body: 0041e500-0041e577
 */

void * __cdecl FUN_0041e500(void *param_1,undefined1 *param_2,char *param_3)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  undefined1 local_20 [16];
  void *local_10;
  code *pcStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a030;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
         FUN_0041e580(local_20,param_2);
  local_8 = 1;
  pbVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                     (this,param_3);
  FUN_0041e580(param_1,pbVar1);
  local_8 = local_8 & 0xffffff00;
  FUN_00408490(local_20);
  ExceptionList = local_10;
  return param_1;
}


