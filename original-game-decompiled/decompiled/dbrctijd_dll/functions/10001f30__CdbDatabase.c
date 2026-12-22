
/* ==== CdbDatabase::~CdbDatabase @ 10001f30 ==== 
 * signature: void __thiscall ~CdbDatabase(CdbDatabase * this)
 * body: 10001f30-10001fbf
 * note: public: virtual __thiscall CdbDatabase::~CdbDatabase(void)
 */

/* public: virtual __thiscall CdbDatabase::~CdbDatabase(void) */

void __thiscall CdbDatabase::~CdbDatabase(CdbDatabase *this)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
                    /* 0x1f30  61  ??1CdbDatabase@@UAE@XZ */
  pcStack_8 = FUN_1001a62c;
  local_c = ExceptionList;
  local_4 = 4;
  ExceptionList = &local_c;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x30));
  local_4._0_1_ = 3;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x28));
  local_4._0_1_ = 2;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x20));
  local_4._0_1_ = 1;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x18));
  local_4 = (uint)local_4._1_3_ << 8;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x10));
  local_4 = 5;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 8));
  local_4 = 0xffffffff;
  CdbOleObject::~CdbOleObject((CdbOleObject *)this);
  ExceptionList = local_c;
  return;
}


