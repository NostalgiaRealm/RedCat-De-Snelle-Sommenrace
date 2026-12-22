
/* ==== std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::compare @ 00419a20 ==== 
 * signature: int __thiscall compare(basic_string<char,std::char_traits<char>,std::allocator<char>_> * this, basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * param_1)
 * body: 00419a20-00419a4f
 * note: Library Function - Single Match  public: int __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >::compare(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > const &)const   Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    public: int __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >::compare(class std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> > const &)const 
   
   Library: Visual Studio 2003 Debug */

int __thiscall
std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::compare
          (basic_string<char,std::char_traits<char>,std::allocator<char>_> *this,
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_00419a50((int)param_1);
  puVar2 = FUN_004084d0((int)param_1);
  uVar1 = FUN_00419a70(this,0,*(uint *)(this + 8),puVar2,uVar1);
  return uVar1;
}


