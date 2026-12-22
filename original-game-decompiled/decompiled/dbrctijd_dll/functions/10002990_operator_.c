
/* ==== c_database::operator= @ 10002990 ==== 
 * signature: c_database * __thiscall operator=(c_database * this, c_database * param_1)
 * body: 10002990-100029ac
 * note: public: class c_database & __thiscall c_database::operator=(class c_database const &)
 */

/* public: class c_database & __thiscall c_database::operator=(class c_database const &) */

c_database * __thiscall c_database::operator=(c_database *this,c_database *param_1)

{
                    /* 0x2990  137  ??4c_database@@QAEAAV0@ABV0@@Z */
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  return this;
}


