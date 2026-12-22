
/* ==== FUN_00434ea0 @ 00434ea0 ==== 
 * signature: basic_string<char,std::char_traits<char>,std::allocator<char>_> * __stdcall FUN_00434ea0(basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_1, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_2, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_3)
 * body: 00434ea0-00434ed7
 */

basic_string<char,std::char_traits<char>,std::allocator<char>_> *
FUN_00434ea0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00435550(param_3,param_1);
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}


