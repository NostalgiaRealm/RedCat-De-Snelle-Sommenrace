
/* ==== CdbError::~CdbError @ 100024c0 ==== 
 * signature: void __thiscall ~CdbError(CdbError * this)
 * body: 100024c0-1000250b
 * note: public: virtual __thiscall CdbError::~CdbError(void)
 */

/* public: virtual __thiscall CdbError::~CdbError(void) */

void __thiscall CdbError::~CdbError(CdbError *this)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0x24c0  66  ??1CdbError@@UAE@XZ */
  pcStack_8 = FUN_1001a808;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 8));
  local_4 = 0xffffffff;
  CdbOleObject::~CdbOleObject((CdbOleObject *)this);
  ExceptionList = local_c;
  return;
}


