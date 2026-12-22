
/* ==== CdbConnection::~CdbConnection @ 10001fc0 ==== 
 * signature: void __thiscall ~CdbConnection(CdbConnection * this)
 * body: 10001fc0-10002028
 * note: public: virtual __thiscall CdbConnection::~CdbConnection(void)
 */

/* public: virtual __thiscall CdbConnection::~CdbConnection(void) */

void __thiscall CdbConnection::~CdbConnection(CdbConnection *this)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
                    /* 0x1fc0  56  ??1CdbConnection@@UAE@XZ */
  pcStack_8 = FUN_1001a65b;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x18));
  local_4 = local_4 & 0xffffff00;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 0x10));
  local_4 = 2;
  CdbOleObject::~CdbOleObject((CdbOleObject *)(this + 8));
  local_4 = 0xffffffff;
  CdbOleObject::~CdbOleObject((CdbOleObject *)this);
  ExceptionList = local_c;
  return;
}


