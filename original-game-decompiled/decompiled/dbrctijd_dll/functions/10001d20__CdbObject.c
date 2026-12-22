
/* ==== CdbObject::~CdbObject @ 10001d20 ==== 
 * signature: void __thiscall ~CdbObject(CdbObject * this)
 * body: 10001d20-10001d6b
 * note: public: virtual __thiscall CdbObject::~CdbObject(void)
 */

/* public: virtual __thiscall CdbObject::~CdbObject(void) */

void __thiscall CdbObject::~CdbObject(CdbObject *this)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0x1d20  77  ??1CdbObject@@UAE@XZ */
  pcStack_8 = FUN_1001a548;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 8));
  local_4 = 0xffffffff;
  CdbOleObject::~CdbOleObject((CdbOleObject *)this);
  ExceptionList = local_c;
  return;
}


