
/* ==== c_basetable::~c_basetable @ 1000bcd0 ==== 
 * signature: void __thiscall ~c_basetable(c_basetable * this)
 * body: 1000bcd0-1000bd78
 * note: public: __thiscall c_basetable::~c_basetable(void)
 */

/* public: __thiscall c_basetable::~c_basetable(void) */

void __thiscall c_basetable::~c_basetable(c_basetable *this)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0xbcd0  96  ??1c_basetable@@QAE@XZ */
  pcStack_8 = FUN_1001b948;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_1000cc40(s__s__d____Destruction_of_table____1002b39c);
  if ((*(int *)(this + 0x28) != 0) && (*(int **)(this + 0x24) != (int *)0x0)) {
    (**(code **)(**(int **)(this + 0x24) + 4))(1);
  }
  if ((*(int *)(this + 0x1c) != 0) && (*(int **)(this + 0x20) != (int *)0x0)) {
    (**(code **)(**(int **)(this + 0x20) + 4))(1);
  }
  FUN_1001569e(*(LPVOID *)(this + 0x30));
  FUN_1001569e(*(LPVOID *)(this + 0x34));
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  local_4 = 0xffffffff;
  CSyncLock::~CSyncLock((CSyncLock *)this);
  ExceptionList = pvStack_c;
  return;
}


