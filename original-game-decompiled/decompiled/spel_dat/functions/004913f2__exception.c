
/* ==== exception::~exception @ 004913f2 ==== 
 * signature: void __thiscall ~exception(exception * this)
 * body: 004913f2-00491407
 * note: Library Function - Single Match  public: virtual __thiscall exception::~exception(void)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall exception::~exception(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_FUN_004a0b78;
  if (*(int *)(this + 8) != 0) {
    FUN_0048f970(*(LPVOID *)(this + 4));
  }
  return;
}


