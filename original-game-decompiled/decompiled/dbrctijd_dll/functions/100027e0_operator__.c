
/* ==== CdbConnection::operator[] @ 100027e0 ==== 
 * signature: CdbQueryDef __thiscall operator[](CdbConnection * this, char * param_1)
 * body: 100027e0-10002802
 * note: public: class CdbQueryDef __thiscall CdbConnection::operator[](char const *)
 */

/* public: class CdbQueryDef __thiscall CdbConnection::operator[](char const *) */

char * __thiscall CdbConnection::operator[](CdbConnection *this,char *param_1)

{
                    /* 0x27e0  152  ??ACdbConnection@@QAE?AVCdbQueryDef@@PBD@Z */
  CdbQueryDefs::operator[]((CdbQueryDefs *)(this + 0x10),param_1);
  return param_1;
}


