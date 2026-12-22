
/* ==== FUN_00419550 @ 00419550 ==== 
 * signature: basic_string<char,std::char_traits<char>,std::allocator<char>_> * __thiscall FUN_00419550(void * this, char * param_1, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_2)
 * body: 00419550-0041957f
 */

basic_string<char,std::char_traits<char>,std::allocator<char>_> * __thiscall
FUN_00419550(void *this,char *param_1,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2)

{
  *(basic_string<char,std::char_traits<char>,std::allocator<char>_> *)this = *param_2;
  FUN_00408560(this,'\0');
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::assign(this,param_1);
  return this;
}


