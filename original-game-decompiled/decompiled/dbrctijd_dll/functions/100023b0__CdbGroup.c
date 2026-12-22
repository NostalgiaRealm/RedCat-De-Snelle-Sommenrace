
/* ==== CdbGroup::~CdbGroup @ 100023b0 ==== 
 * signature: void __thiscall ~CdbGroup(CdbGroup * this)
 * body: 100023b0-1000240b
 * note: public: virtual __thiscall CdbGroup::~CdbGroup(void)
 */

/* public: virtual __thiscall CdbGroup::~CdbGroup(void) */

void __thiscall CdbGroup::~CdbGroup(CdbGroup *this)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0x23b0  71  ??1CdbGroup@@UAE@XZ */
  pcStack_8 = FUN_1001a7b0;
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


