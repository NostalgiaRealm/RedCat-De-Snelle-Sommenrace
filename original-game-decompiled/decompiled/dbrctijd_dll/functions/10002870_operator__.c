
/* ==== CdbUser::operator[] @ 10002870 ==== 
 * signature: CdbGroup __thiscall operator[](CdbUser * this, long param_1)
 * body: 10002870-10002892
 * note: public: class CdbGroup __thiscall CdbUser::operator[](long)
 */

/* public: class CdbGroup __thiscall CdbUser::operator[](long) */

long __thiscall CdbUser::operator[](CdbUser *this,long param_1)

{
                    /* 0x2870  171  ??ACdbUser@@QAE?AVCdbGroup@@J@Z */
  CdbGroups::operator[]((CdbGroups *)(this + 0x10),param_1);
  return param_1;
}


