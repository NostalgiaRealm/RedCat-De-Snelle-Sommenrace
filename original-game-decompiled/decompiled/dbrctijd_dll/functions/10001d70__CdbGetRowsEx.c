
/* ==== CdbGetRowsEx::~CdbGetRowsEx @ 10001d70 ==== 
 * signature: void __thiscall ~CdbGetRowsEx(CdbGetRowsEx * this)
 * body: 10001d70-10001dbb
 * note: public: virtual __thiscall CdbGetRowsEx::~CdbGetRowsEx(void)
 */

/* public: virtual __thiscall CdbGetRowsEx::~CdbGetRowsEx(void) */

void __thiscall CdbGetRowsEx::~CdbGetRowsEx(CdbGetRowsEx *this)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0x1d70  70  ??1CdbGetRowsEx@@UAE@XZ */
  pcStack_8 = FUN_1001a568;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 8));
  local_4 = 0xffffffff;
  CdbOleObject::~CdbOleObject((CdbOleObject *)this);
  ExceptionList = local_c;
  return;
}


