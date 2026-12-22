
/* ==== ATL::CAtlWinModule::~CAtlWinModule @ 0045a28f ==== 
 * signature: void __thiscall ~CAtlWinModule(CAtlWinModule * this)
 * body: 0045a28f-0045a2d6
 * note: Library Function - Single Match  public: __thiscall ATL::CAtlWinModule::~CAtlWinModule(void)  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    public: __thiscall ATL::CAtlWinModule::~CAtlWinModule(void)
   
   Library: Visual Studio 2003 Debug */

void __thiscall ATL::CAtlWinModule::~CAtlWinModule(CAtlWinModule *this)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_0047c835;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_0045aa07(this);
  local_8 = 0xffffffff;
  FUN_0045f0a4();
  ExceptionList = local_10;
  return;
}


