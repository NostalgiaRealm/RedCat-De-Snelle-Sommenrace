
/* ==== FUN_00434d90 @ 00434d90 ==== 
 * signature: undefined __stdcall FUN_00434d90(basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_1, int param_2, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_3)
 * body: 00434d90-00434db8
 */

void FUN_00434d90(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
                 int param_2,
                 basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00435160(param_1,param_3);
    param_1 = param_1 + 0x14;
  }
  return;
}


