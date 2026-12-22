
/* ==== CdbGroup::operator[] @ 100028d0 ==== 
 * signature: CdbUser __thiscall operator[](CdbGroup * this, long param_1)
 * body: 100028d0-100028f2
 * note: public: class CdbUser __thiscall CdbGroup::operator[](long)
 */

/* public: class CdbUser __thiscall CdbGroup::operator[](long) */

long __thiscall CdbGroup::operator[](CdbGroup *this,long param_1)

{
                    /* 0x28d0  159  ??ACdbGroup@@QAE?AVCdbUser@@J@Z */
  CdbUsers::operator[]((CdbUsers *)(this + 0x10),param_1);
  return param_1;
}


