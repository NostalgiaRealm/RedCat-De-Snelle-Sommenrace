
/* ==== exception::~exception @ 00440fbb ==== 
 * signature: void __thiscall ~exception(exception * this)
 * body: 00440fbb-00440fd0
 * note: Library Function - Single Match  public: virtual __thiscall exception::~exception(void)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall exception::~exception(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_FUN_0044d87c;
  if (*(int *)(this + 8) != 0) {
    FUN_0043eed0(*(LPVOID *)(this + 4));
  }
  return;
}


