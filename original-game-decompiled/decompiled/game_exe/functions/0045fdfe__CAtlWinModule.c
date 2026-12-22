
/* ==== ATL::CAtlWinModule::~CAtlWinModule @ 0045fdfe ==== 
 * signature: void __thiscall ~CAtlWinModule(CAtlWinModule * this)
 * body: 0045fdfe-0045fe45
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
  
  pcStack_c = FUN_0047ca33;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00460130((undefined4 *)this);
  local_8 = 0xffffffff;
  FUN_0045ffa0((undefined4 *)this);
  ExceptionList = local_10;
  return;
}


