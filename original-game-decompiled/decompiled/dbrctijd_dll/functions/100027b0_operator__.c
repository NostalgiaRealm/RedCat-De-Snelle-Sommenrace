
/* ==== CdbConnection::operator[] @ 100027b0 ==== 
 * signature: CdbQueryDef __thiscall operator[](CdbConnection * this, long param_1)
 * body: 100027b0-100027d2
 * note: public: class CdbQueryDef __thiscall CdbConnection::operator[](long)
 */

/* public: class CdbQueryDef __thiscall CdbConnection::operator[](long) */

long __thiscall CdbConnection::operator[](CdbConnection *this,long param_1)

{
                    /* 0x27b0  151  ??ACdbConnection@@QAE?AVCdbQueryDef@@J@Z */
  CdbQueryDefs::operator[]((CdbQueryDefs *)(this + 0x10),param_1);
  return param_1;
}


