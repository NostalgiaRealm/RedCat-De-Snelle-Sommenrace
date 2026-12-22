
/* ==== CPropertySet::~CPropertySet @ 00452c1b ==== 
 * signature: void __thiscall ~CPropertySet(CPropertySet * this)
 * body: 00452c1b-00452c65
 * note: Library Function - Single Match  public: __thiscall CPropertySet::~CPropertySet(void)  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    public: __thiscall CPropertySet::~CPropertySet(void)
   
   Library: Visual Studio 2003 Debug */

void __thiscall CPropertySet::~CPropertySet(CPropertySet *this)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_0047c6dc;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00453621((int)this);
  local_8 = 0xffffffff;
  FUN_0045cfd8((undefined4 *)(this + 0x14));
  ExceptionList = local_10;
  return;
}


