
/* ==== CdbUser::operator[] @ 100028a0 ==== 
 * signature: CdbGroup __thiscall operator[](CdbUser * this, char * param_1)
 * body: 100028a0-100028c2
 * note: public: class CdbGroup __thiscall CdbUser::operator[](char const *)
 */

/* public: class CdbGroup __thiscall CdbUser::operator[](char const *) */

char * __thiscall CdbUser::operator[](CdbUser *this,char *param_1)

{
                    /* 0x28a0  172  ??ACdbUser@@QAE?AVCdbGroup@@PBD@Z */
  CdbGroups::operator[]((CdbGroups *)(this + 0x10),param_1);
  return param_1;
}


