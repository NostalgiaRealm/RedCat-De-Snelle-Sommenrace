
/* ==== FUN_00434e00 @ 00434e00 ==== 
 * signature: undefined __stdcall FUN_00434e00(basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_1, int param_2, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_3)
 * body: 00434e00-00434e28
 */

void FUN_00434e00(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
                 int param_2,
                 basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_004352b0(param_1,param_3);
    param_1 = param_1 + 0x14;
  }
  return;
}


