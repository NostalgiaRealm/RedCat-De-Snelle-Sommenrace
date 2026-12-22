
/* ==== ATL::CAtlWinModule::~CAtlWinModule @ 0045ecef ==== 
 * signature: void __thiscall ~CAtlWinModule(CAtlWinModule * this)
 * body: 0045ecef-0045ed36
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
  
  pcStack_c = FUN_00481d85;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_0045f467(this);
  local_8 = 0xffffffff;
  FUN_004629e4();
  ExceptionList = local_10;
  return;
}


