
/* ==== CdbIndex::~CdbIndex @ 10002240 ==== 
 * signature: void __thiscall ~CdbIndex(CdbIndex * this)
 * body: 10002240-1000229b
 * note: public: virtual __thiscall CdbIndex::~CdbIndex(void)
 */

/* public: virtual __thiscall CdbIndex::~CdbIndex(void) */

void __thiscall CdbIndex::~CdbIndex(CdbIndex *this)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0x2240  73  ??1CdbIndex@@UAE@XZ */
  pcStack_8 = FUN_1001a730;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x10));
  local_4 = 1;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 8));
  local_4 = 0xffffffff;
  CdbOleObject::~CdbOleObject((CdbOleObject *)this);
  ExceptionList = local_c;
  return;
}


