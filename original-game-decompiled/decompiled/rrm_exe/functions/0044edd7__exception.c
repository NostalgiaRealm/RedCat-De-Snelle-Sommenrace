
/* ==== exception::~exception @ 0044edd7 ==== 
 * signature: void __thiscall ~exception(exception * this)
 * body: 0044edd7-0044edec
 * note: Library Function - Single Match  public: virtual __thiscall exception::~exception(void)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall exception::~exception(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_FUN_0045cce0;
  if (*(int *)(this + 8) != 0) {
    FUN_0044d596(*(LPVOID *)(this + 4));
  }
  return;
}


