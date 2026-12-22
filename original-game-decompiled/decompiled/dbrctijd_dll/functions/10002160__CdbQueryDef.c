
/* ==== CdbQueryDef::~CdbQueryDef @ 10002160 ==== 
 * signature: void __thiscall ~CdbQueryDef(CdbQueryDef * this)
 * body: 10002160-100021c8
 * note: public: virtual __thiscall CdbQueryDef::~CdbQueryDef(void)
 */

/* public: virtual __thiscall CdbQueryDef::~CdbQueryDef(void) */

void __thiscall CdbQueryDef::~CdbQueryDef(CdbQueryDef *this)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
                    /* 0x2160  82  ??1CdbQueryDef@@UAE@XZ */
  pcStack_8 = FUN_1001a6db;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x18));
  local_4 = local_4 & 0xffffff00;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x10));
  local_4 = 2;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 8));
  local_4 = 0xffffffff;
  CdbOleObject::~CdbOleObject((CdbOleObject *)this);
  ExceptionList = local_c;
  return;
}


