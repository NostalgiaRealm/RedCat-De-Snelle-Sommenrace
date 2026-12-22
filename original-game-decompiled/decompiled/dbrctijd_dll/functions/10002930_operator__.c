
/* ==== CdbContainer::operator[] @ 10002930 ==== 
 * signature: CdbDocument __thiscall operator[](CdbContainer * this, long param_1)
 * body: 10002930-10002952
 * note: public: class CdbDocument __thiscall CdbContainer::operator[](long)
 */

/* public: class CdbDocument __thiscall CdbContainer::operator[](long) */

long __thiscall CdbContainer::operator[](CdbContainer *this,long param_1)

{
                    /* 0x2930  153  ??ACdbContainer@@QAE?AVCdbDocument@@J@Z */
  CdbDocuments::operator[]((CdbDocuments *)(this + 0x10),param_1);
  return param_1;
}


