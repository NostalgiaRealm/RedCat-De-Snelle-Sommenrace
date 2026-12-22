
/* ==== CdbIndex::operator[] @ 10002810 ==== 
 * signature: CdbField __thiscall operator[](CdbIndex * this, long param_1)
 * body: 10002810-10002832
 * note: public: class CdbField __thiscall CdbIndex::operator[](long)
 */

/* public: class CdbField __thiscall CdbIndex::operator[](long) */

long __thiscall CdbIndex::operator[](CdbIndex *this,long param_1)

{
                    /* 0x2810  161  ??ACdbIndex@@QAE?AVCdbField@@J@Z
                       0x2810  163  ??ACdbQueryDef@@QAE?AVCdbField@@J@Z
                       0x2810  165  ??ACdbRecordset@@QAE?AVCdbField@@J@Z
                       0x2810  167  ??ACdbRelation@@QAE?AVCdbField@@J@Z
                       0x2810  169  ??ACdbTableDef@@QAE?AVCdbField@@J@Z */
  CdbFields::operator[]((CdbFields *)(this + 0x10),param_1);
  return param_1;
}


