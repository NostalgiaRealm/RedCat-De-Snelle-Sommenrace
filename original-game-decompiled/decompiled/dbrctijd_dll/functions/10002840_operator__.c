
/* ==== CdbIndex::operator[] @ 10002840 ==== 
 * signature: CdbField __thiscall operator[](CdbIndex * this, char * param_1)
 * body: 10002840-10002862
 * note: public: class CdbField __thiscall CdbIndex::operator[](char const *)
 */

/* public: class CdbField __thiscall CdbIndex::operator[](char const *) */

char * __thiscall CdbIndex::operator[](CdbIndex *this,char *param_1)

{
                    /* 0x2840  162  ??ACdbIndex@@QAE?AVCdbField@@PBD@Z
                       0x2840  164  ??ACdbQueryDef@@QAE?AVCdbField@@PBD@Z
                       0x2840  166  ??ACdbRecordset@@QAE?AVCdbField@@PBD@Z
                       0x2840  168  ??ACdbRelation@@QAE?AVCdbField@@PBD@Z
                       0x2840  170  ??ACdbTableDef@@QAE?AVCdbField@@PBD@Z */
  CdbFields::operator[]((CdbFields *)(this + 0x10),param_1);
  return param_1;
}


