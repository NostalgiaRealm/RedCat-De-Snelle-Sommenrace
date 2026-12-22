
/* ==== CdbOleObject::operator_struct_IUnknown* @ 10001900 ==== 
 * signature: IUnknown * __thiscall operator_struct_IUnknown*(CdbOleObject * this)
 * body: 10001900-10001909
 * note: public: __thiscall CdbOleObject::operator struct IUnknown *(void)
 */

/* public: __thiscall CdbOleObject::operator struct IUnknown *(void) */

IUnknown * __thiscall CdbOleObject::operator_struct_IUnknown_(CdbOleObject *this)

{
  IUnknown *pIVar1;
  
                    /* 0x1900  175  ??BCdbOleObject@@QAEPAUIUnknown@@XZ */
  pIVar1 = CdbOleObject::GetInterface(this,0,1);
  return pIVar1;
}


