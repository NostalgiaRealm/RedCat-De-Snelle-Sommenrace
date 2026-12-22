
/* ==== CPropertySet::~CPropertySet @ 0045759f ==== 
 * signature: void __thiscall ~CPropertySet(CPropertySet * this)
 * body: 0045759f-004575e9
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
  
  pcStack_c = FUN_00481c3c;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00457fd3((int)this);
  local_8 = 0xffffffff;
  FUN_00461958((undefined4 *)(this + 0x14));
  ExceptionList = local_10;
  return;
}


