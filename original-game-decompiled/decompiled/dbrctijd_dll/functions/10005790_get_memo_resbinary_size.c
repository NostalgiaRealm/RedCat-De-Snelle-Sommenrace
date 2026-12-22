
/* ==== c_htmlbinaries::get_memo_resbinary_size @ 10005790 ==== 
 * signature: int __thiscall get_memo_resbinary_size(c_htmlbinaries * this, long * param_1)
 * body: 10005790-100057ef
 * note: public: int __thiscall c_htmlbinaries::get_memo_resbinary_size(long *)
 */

/* public: int __thiscall c_htmlbinaries::get_memo_resbinary_size(long *) */

int __thiscall c_htmlbinaries::get_memo_resbinary_size(c_htmlbinaries *this,long *param_1)

{
  int iVar1;
  c_htmlbinaries *local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0x5790  247  ?get_memo_resbinary_size@c_htmlbinaries@@QAEHPAJ@Z */
  local_4 = 0xffffffff;
  pcStack_8 = FUN_1001ad38;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_10 = this;
  FUN_1000bbd0(&local_10,(int *)this);
  local_4 = 0;
  iVar1 = c_basetable::get_field_size((c_basetable *)this,1,param_1);
  local_4 = 0xffffffff;
  FUN_1000bbf0(&local_10);
  ExceptionList = pvStack_c;
  return iVar1;
}


