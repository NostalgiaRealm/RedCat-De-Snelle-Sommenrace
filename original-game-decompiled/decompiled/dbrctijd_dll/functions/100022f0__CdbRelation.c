
/* ==== CdbRelation::~CdbRelation @ 100022f0 ==== 
 * signature: void __thiscall ~CdbRelation(CdbRelation * this)
 * body: 100022f0-1000234b
 * note: public: virtual __thiscall CdbRelation::~CdbRelation(void)
 */

/* public: virtual __thiscall CdbRelation::~CdbRelation(void) */

void __thiscall CdbRelation::~CdbRelation(CdbRelation *this)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0x22f0  86  ??1CdbRelation@@UAE@XZ */
  pcStack_8 = FUN_1001a770;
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


