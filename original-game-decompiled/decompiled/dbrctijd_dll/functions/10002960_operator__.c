
/* ==== CdbContainer::operator[] @ 10002960 ==== 
 * signature: CdbDocument __thiscall operator[](CdbContainer * this, char * param_1)
 * body: 10002960-10002982
 * note: public: class CdbDocument __thiscall CdbContainer::operator[](char const *)
 */

/* public: class CdbDocument __thiscall CdbContainer::operator[](char const *) */

char * __thiscall CdbContainer::operator[](CdbContainer *this,char *param_1)

{
                    /* 0x2960  154  ??ACdbContainer@@QAE?AVCdbDocument@@PBD@Z */
  CdbDocuments::operator[]((CdbDocuments *)(this + 0x10),param_1);
  return param_1;
}


