
/* ==== c_antwoord::~c_antwoord @ 10002aa0 ==== 
 * signature: void __thiscall ~c_antwoord(c_antwoord * this)
 * body: 10002aa0-10002aa4
 * note: public: __thiscall c_antwoord::~c_antwoord(void)
 */

/* public: __thiscall c_antwoord::~c_antwoord(void) */

void __thiscall c_antwoord::~c_antwoord(c_antwoord *this)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
                    /* 0x2aa0  95  ??1c_antwoord@@QAE@XZ
                       0x2aa0  98  ??1c_datadiskette@@QAE@XZ
                       0x2aa0  99  ??1c_dbase_versie@@QAE@XZ
                       0x2aa0  100  ??1c_groep@@QAE@XZ
                       0x2aa0  101  ??1c_hoofdstuk@@QAE@XZ
                       0x2aa0  102  ??1c_htmlbinaries@@QAE@XZ
                       0x2aa0  103  ??1c_htmldata@@QAE@XZ
                       0x2aa0  104  ??1c_htmlmedia@@QAE@XZ
                       0x2aa0  105  ??1c_htmltypes@@QAE@XZ
                       0x2aa0  106  ??1c_level@@QAE@XZ
                       0x2aa0  107  ??1c_paragraaf@@QAE@XZ
                       0x2aa0  109  ??1c_speler@@QAE@XZ
                       0x2aa0  110  ??1c_vraag@@QAE@XZ */
  pcStack_8 = FUN_1001b948;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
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
  uStack_4 = 0xffffffff;
  CSyncLock::~CSyncLock((CSyncLock *)this);
  ExceptionList = pvStack_c;
  return;
}


