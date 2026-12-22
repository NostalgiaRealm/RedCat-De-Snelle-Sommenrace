
/* ==== CdbObject::operator= @ 10001cf0 ==== 
 * signature: CdbObject * __thiscall operator=(CdbObject * this, CdbObject * param_1)
 * body: 10001cf0-10001d10
 * note: public: class CdbObject & __thiscall CdbObject::operator=(class CdbObject &)
 */

/* public: class CdbObject & __thiscall CdbObject::operator=(class CdbObject &) */

CdbObject * __thiscall CdbObject::operator=(CdbObject *this,CdbObject *param_1)

{
                    /* 0x1cf0  125  ??4CdbObject@@QAEAAV0@AAV0@@Z */
  CdbOleObject::operator=((CdbOleObject *)this,(CdbOleObject *)param_1);
  CdbOleObject::operator=((CdbOleObject *)(this + 8),(CdbOleObject *)(param_1 + 8));
  return this;
}


