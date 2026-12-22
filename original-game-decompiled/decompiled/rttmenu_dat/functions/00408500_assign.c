
/* ==== std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::assign @ 00408500 ==== 
 * signature: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall assign(basic_string<char,std::char_traits<char>,std::allocator<char>_> * this, char * param_1)
 * body: 00408500-00408525
 * note: Library Function - Single Match  public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >::assign(char const *)  Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug
 */

/* Library Function - Single Match
    public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
   >::assign(char const *)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::assign
          (basic_string<char,std::char_traits<char>,std::allocator<char>_> *this,char *param_1)

{
  uint uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  uVar1 = length(param_1);
  pbVar2 = FUN_00408620(this,(undefined4 *)param_1,uVar1);
  return pbVar2;
}


