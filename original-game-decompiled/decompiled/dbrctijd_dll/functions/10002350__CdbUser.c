
/* ==== CdbUser::~CdbUser @ 10002350 ==== 
 * signature: void __thiscall ~CdbUser(CdbUser * this)
 * body: 10002350-100023ab
 * note: public: virtual __thiscall CdbUser::~CdbUser(void)
 */

/* public: virtual __thiscall CdbUser::~CdbUser(void) */

void __thiscall CdbUser::~CdbUser(CdbUser *this)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0x2350  91  ??1CdbUser@@UAE@XZ */
  pcStack_8 = FUN_1001a790;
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


