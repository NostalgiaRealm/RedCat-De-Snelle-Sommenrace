
/* ==== CdbDocument::~CdbDocument @ 10002410 ==== 
 * signature: void __thiscall ~CdbDocument(CdbDocument * this)
 * body: 10002410-1000245b
 * note: public: virtual __thiscall CdbDocument::~CdbDocument(void)
 */

/* public: virtual __thiscall CdbDocument::~CdbDocument(void) */

void __thiscall CdbDocument::~CdbDocument(CdbDocument *this)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0x2410  63  ??1CdbDocument@@UAE@XZ */
  pcStack_8 = FUN_1001a7c8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 8));
  local_4 = 0xffffffff;
  CdbOleObject::~CdbOleObject((CdbOleObject *)this);
  ExceptionList = local_c;
  return;
}


