
/* ==== CdbRecordset::~CdbRecordset @ 10002080 ==== 
 * signature: void __thiscall ~CdbRecordset(CdbRecordset * this)
 * body: 10002080-10002104
 * note: public: virtual __thiscall CdbRecordset::~CdbRecordset(void)
 */

/* public: virtual __thiscall CdbRecordset::~CdbRecordset(void) */

void __thiscall CdbRecordset::~CdbRecordset(CdbRecordset *this)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
                    /* 0x2080  84  ??1CdbRecordset@@UAE@XZ */
  pcStack_8 = FUN_1001a693;
  local_c = ExceptionList;
  local_4._0_1_ = 2;
  local_4._1_3_ = 0;
  ExceptionList = &local_c;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x20));
  local_4._0_1_ = 1;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x18));
  local_4 = (uint)local_4._1_3_ << 8;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x10));
  local_4 = 3;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 8));
  local_4 = 0xffffffff;
  CdbOleObject::~CdbOleObject((CdbOleObject *)this);
  ExceptionList = local_c;
  return;
}


