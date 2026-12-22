
/* ==== FUN_00434d50 @ 00434d50 ==== 
 * signature: basic_string<char,std::char_traits<char>,std::allocator<char>_> * __stdcall FUN_00434d50(basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_1, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_2, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_3)
 * body: 00434d50-00434d87
 */

basic_string<char,std::char_traits<char>,std::allocator<char>_> *
FUN_00434d50(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00435160(param_3,param_1);
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}


