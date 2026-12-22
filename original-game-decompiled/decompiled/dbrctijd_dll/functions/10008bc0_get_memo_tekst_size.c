
/* ==== c_paragraaf::get_memo_tekst_size @ 10008bc0 ==== 
 * signature: int __thiscall get_memo_tekst_size(c_paragraaf * this, long * param_1)
 * body: 10008bc0-10008bce
 * note: public: int __thiscall c_paragraaf::get_memo_tekst_size(long *)
 */

/* public: int __thiscall c_paragraaf::get_memo_tekst_size(long *) */

int __thiscall c_paragraaf::get_memo_tekst_size(c_paragraaf *this,long *param_1)

{
  int iVar1;
  
                    /* 0x8bc0  249  ?get_memo_tekst_size@c_paragraaf@@QAEHPAJ@Z */
  iVar1 = c_basetable::get_field_size((c_basetable *)this,2,param_1);
  return iVar1;
}


