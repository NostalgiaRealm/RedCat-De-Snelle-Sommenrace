
/* ==== ATL::CAtlWinModule::~CAtlWinModule @ 0046464e ==== 
 * signature: void __thiscall ~CAtlWinModule(CAtlWinModule * this)
 * body: 0046464e-00464695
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
  
  pcStack_c = FUN_00481f83;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_004649a0((undefined4 *)this);
  local_8 = 0xffffffff;
  FUN_00464810((undefined4 *)this);
  ExceptionList = local_10;
  return;
}


