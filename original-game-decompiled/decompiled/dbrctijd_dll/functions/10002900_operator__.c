
/* ==== CdbGroup::operator[] @ 10002900 ==== 
 * signature: CdbUser __thiscall operator[](CdbGroup * this, char * param_1)
 * body: 10002900-10002922
 * note: public: class CdbUser __thiscall CdbGroup::operator[](char const *)
 */

/* public: class CdbUser __thiscall CdbGroup::operator[](char const *) */

char * __thiscall CdbGroup::operator[](CdbGroup *this,char *param_1)

{
                    /* 0x2900  160  ??ACdbGroup@@QAE?AVCdbUser@@PBD@Z */
  CdbUsers::operator[]((CdbUsers *)(this + 0x10),param_1);
  return param_1;
}


