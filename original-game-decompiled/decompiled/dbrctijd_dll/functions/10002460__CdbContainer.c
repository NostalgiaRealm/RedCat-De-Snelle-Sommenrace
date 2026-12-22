
/* ==== CdbContainer::~CdbContainer @ 10002460 ==== 
 * signature: void __thiscall ~CdbContainer(CdbContainer * this)
 * body: 10002460-100024bb
 * note: public: virtual __thiscall CdbContainer::~CdbContainer(void)
 */

/* public: virtual __thiscall CdbContainer::~CdbContainer(void) */

void __thiscall CdbContainer::~CdbContainer(CdbContainer *this)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0x2460  58  ??1CdbContainer@@UAE@XZ */
  pcStack_8 = FUN_1001a7f0;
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


