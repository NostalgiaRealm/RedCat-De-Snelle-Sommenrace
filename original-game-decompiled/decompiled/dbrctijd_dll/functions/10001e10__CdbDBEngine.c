
/* ==== CdbDBEngine::~CdbDBEngine @ 10001e10 ==== 
 * signature: void __thiscall ~CdbDBEngine(CdbDBEngine * this)
 * body: 10001e10-10001e78
 * note: public: virtual __thiscall CdbDBEngine::~CdbDBEngine(void)
 */

/* public: virtual __thiscall CdbDBEngine::~CdbDBEngine(void) */

void __thiscall CdbDBEngine::~CdbDBEngine(CdbDBEngine *this)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
                    /* 0x1e10  60  ??1CdbDBEngine@@UAE@XZ */
  pcStack_8 = FUN_1001a59b;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x20));
  local_4 = local_4 & 0xffffff00;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x10));
  local_4 = 2;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 8));
  local_4 = 0xffffffff;
  CdbOleObject::~CdbOleObject((CdbOleObject *)this);
  ExceptionList = local_c;
  return;
}


