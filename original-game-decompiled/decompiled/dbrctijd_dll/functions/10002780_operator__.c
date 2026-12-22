
/* ==== CdbDatabase::operator[] @ 10002780 ==== 
 * signature: CdbTableDef __thiscall operator[](CdbDatabase * this, char * param_1)
 * body: 10002780-100027a2
 * note: public: class CdbTableDef __thiscall CdbDatabase::operator[](char const *)
 */

/* public: class CdbTableDef __thiscall CdbDatabase::operator[](char const *) */

char * __thiscall CdbDatabase::operator[](CdbDatabase *this,char *param_1)

{
                    /* 0x2780  158  ??ACdbDatabase@@QAE?AVCdbTableDef@@PBD@Z */
  CdbTableDefs::operator[]((CdbTableDefs *)(this + 0x10),param_1);
  return param_1;
}


