
/* ==== CdbDatabase::operator[] @ 10002750 ==== 
 * signature: CdbTableDef __thiscall operator[](CdbDatabase * this, long param_1)
 * body: 10002750-10002772
 * note: public: class CdbTableDef __thiscall CdbDatabase::operator[](long)
 */

/* public: class CdbTableDef __thiscall CdbDatabase::operator[](long) */

long __thiscall CdbDatabase::operator[](CdbDatabase *this,long param_1)

{
                    /* 0x2750  157  ??ACdbDatabase@@QAE?AVCdbTableDef@@J@Z */
  CdbTableDefs::operator[]((CdbTableDefs *)(this + 0x10),param_1);
  return param_1;
}


