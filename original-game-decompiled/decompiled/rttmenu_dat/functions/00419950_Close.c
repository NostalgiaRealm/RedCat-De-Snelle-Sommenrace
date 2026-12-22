
/* ==== ATL::CRegKey::Close @ 00419950 ==== 
 * signature: long __thiscall Close(CRegKey * this)
 * body: 00419950-00419986
 * note: Library Function - Single Match  public: long __thiscall ATL::CRegKey::Close(void)  Library: Visual Studio 2005 Debug
 */

/* Library Function - Single Match
    public: long __thiscall ATL::CRegKey::Close(void)
   
   Library: Visual Studio 2005 Debug */

long __thiscall ATL::CRegKey::Close(CRegKey *this)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)this != 0) {
    local_8 = RegCloseKey(*(HKEY *)this);
    *(undefined4 *)this = 0;
  }
  return local_8;
}


