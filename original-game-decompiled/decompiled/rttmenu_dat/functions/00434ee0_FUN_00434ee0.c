
/* ==== FUN_00434ee0 @ 00434ee0 ==== 
 * signature: undefined __stdcall FUN_00434ee0(basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_1, int param_2, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_3)
 * body: 00434ee0-00434f08
 */

void FUN_00434ee0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
                 int param_2,
                 basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00435550(param_1,param_3);
    param_1 = param_1 + 0x14;
  }
  return;
}


