
/* ==== CdbParameter::~CdbParameter @ 100022a0 ==== 
 * signature: void __thiscall ~CdbParameter(CdbParameter * this)
 * body: 100022a0-100022eb
 * note: public: virtual __thiscall CdbParameter::~CdbParameter(void)
 */

/* public: virtual __thiscall CdbParameter::~CdbParameter(void) */

void __thiscall CdbParameter::~CdbParameter(CdbParameter *this)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0x22a0  78  ??1CdbParameter@@UAE@XZ */
  pcStack_8 = FUN_1001a748;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 8));
  local_4 = 0xffffffff;
  CdbOleObject::~CdbOleObject((CdbOleObject *)this);
  ExceptionList = local_c;
  return;
}


