
/* ==== CdbField::~CdbField @ 10002110 ==== 
 * signature: void __thiscall ~CdbField(CdbField * this)
 * body: 10002110-1000215b
 * note: public: virtual __thiscall CdbField::~CdbField(void)
 */

/* public: virtual __thiscall CdbField::~CdbField(void) */

void __thiscall CdbField::~CdbField(CdbField *this)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0x2110  68  ??1CdbField@@UAE@XZ */
  pcStack_8 = FUN_1001a6a8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 8));
  local_4 = 0xffffffff;
  CdbOleObject::~CdbOleObject((CdbOleObject *)this);
  ExceptionList = local_c;
  return;
}


