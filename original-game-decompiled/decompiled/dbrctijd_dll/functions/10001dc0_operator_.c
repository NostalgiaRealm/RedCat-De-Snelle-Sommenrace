
/* ==== CdbBSTR::operator= @ 10001dc0 ==== 
 * signature: CdbBSTR * __thiscall operator=(CdbBSTR * this, CdbBSTR * param_1)
 * body: 10001dc0-10001dcc
 * note: public: class CdbBSTR & __thiscall CdbBSTR::operator=(class CdbBSTR const &)
 */

/* public: class CdbBSTR & __thiscall CdbBSTR::operator=(class CdbBSTR const &) */

CdbBSTR * __thiscall CdbBSTR::operator=(CdbBSTR *this,CdbBSTR *param_1)

{
                    /* 0x1dc0  112  ??4CdbBSTR@@QAEAAV0@ABV0@@Z
                       0x1dc0  119  ??4CdbException@@QAEAAV0@ABV0@@Z */
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}


