
/* ==== FUN_00419a00 @ 00419a00 ==== 
 * signature: bool __cdecl FUN_00419a00(basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_1, basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * param_2)
 * body: 00419a00-00419a15
 */

bool __cdecl
FUN_00419a00(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  
  iVar1 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::compare
                    (param_1,param_2);
  return (bool)('\x01' - (iVar1 != 0));
}


