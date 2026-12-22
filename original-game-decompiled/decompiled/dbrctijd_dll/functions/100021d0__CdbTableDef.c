
/* ==== CdbTableDef::~CdbTableDef @ 100021d0 ==== 
 * signature: void __thiscall ~CdbTableDef(CdbTableDef * this)
 * body: 100021d0-10002238
 * note: public: virtual __thiscall CdbTableDef::~CdbTableDef(void)
 */

/* public: virtual __thiscall CdbTableDef::~CdbTableDef(void) */

void __thiscall CdbTableDef::~CdbTableDef(CdbTableDef *this)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
                    /* 0x21d0  89  ??1CdbTableDef@@UAE@XZ */
  pcStack_8 = FUN_1001a70b;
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


