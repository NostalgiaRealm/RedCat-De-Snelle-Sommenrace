
/* ==== CdbWorkspace::~CdbWorkspace @ 10001ea0 ==== 
 * signature: void __thiscall ~CdbWorkspace(CdbWorkspace * this)
 * body: 10001ea0-10001f22
 * note: public: virtual __thiscall CdbWorkspace::~CdbWorkspace(void)
 */

/* public: virtual __thiscall CdbWorkspace::~CdbWorkspace(void) */

void __thiscall CdbWorkspace::~CdbWorkspace(CdbWorkspace *this)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
                    /* 0x1ea0  93  ??1CdbWorkspace@@UAE@XZ */
  pcStack_8 = FUN_1001a5e1;
  local_c = ExceptionList;
  local_4 = 3;
  ExceptionList = &local_c;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x2c));
  local_4._0_1_ = 2;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x24));
  local_4._0_1_ = 1;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x18));
  local_4 = (uint)local_4._1_3_ << 8;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x10));
  local_4 = 4;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 8));
  local_4 = 0xffffffff;
  CdbOleObject::~CdbOleObject((CdbOleObject *)this);
  ExceptionList = local_c;
  return;
}


