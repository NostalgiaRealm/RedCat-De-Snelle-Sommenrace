
/* ==== CdbProperty::~CdbProperty @ 10002510 ==== 
 * signature: void __thiscall ~CdbProperty(CdbProperty * this)
 * body: 10002510-1000255b
 * note: public: virtual __thiscall CdbProperty::~CdbProperty(void)
 */

/* public: virtual __thiscall CdbProperty::~CdbProperty(void) */

void __thiscall CdbProperty::~CdbProperty(CdbProperty *this)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0x2510  81  ??1CdbProperty@@UAE@XZ */
  pcStack_8 = FUN_1001a828;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 8));
  local_4 = 0xffffffff;
  CdbOleObject::~CdbOleObject((CdbOleObject *)this);
  ExceptionList = local_c;
  return;
}


