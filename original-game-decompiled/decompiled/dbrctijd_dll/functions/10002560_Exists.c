
/* ==== CdbOleObject::Exists @ 10002560 ==== 
 * signature: int __thiscall Exists(CdbOleObject * this)
 * body: 10002560-1000256a
 * note: public: int __thiscall CdbOleObject::Exists(void)
 */

/* public: int __thiscall CdbOleObject::Exists(void) */

int __thiscall CdbOleObject::Exists(CdbOleObject *this)

{
                    /* 0x2560  200  ?Exists@CdbOleObject@@QAEHXZ */
  return (uint)(*(int *)(this + 4) != 0);
}


