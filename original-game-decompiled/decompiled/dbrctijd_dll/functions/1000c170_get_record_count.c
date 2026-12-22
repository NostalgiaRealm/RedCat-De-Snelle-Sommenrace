
/* ==== c_basetable::get_record_count @ 1000c170 ==== 
 * signature: int __thiscall get_record_count(c_basetable * this)
 * body: 1000c170-1000c212
 * note: public: int __thiscall c_basetable::get_record_count(void)
 */

/* public: int __thiscall c_basetable::get_record_count(void) */

int __thiscall c_basetable::get_record_count(c_basetable *this)

{
  long lVar1;
  c_basetable *local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0xc170  250  ?get_record_count@c_basetable@@QAEHXZ */
  local_4 = 0xffffffff;
  pcStack_8 = FUN_1001b9e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_10 = this;
  FUN_1000bbd0(&local_10,(int *)this);
  local_4 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    FUN_1000cc40(s__s__d____get_record_count___of___1002b598);
    local_4 = 0xffffffff;
    FUN_1000bbf0(&local_10);
    ExceptionList = pvStack_c;
    return 0;
  }
  lVar1 = CdbRecordset::GetRecordCount(*(CdbRecordset **)(this + 0x20));
  if (lVar1 < 0) {
    lVar1 = 0;
  }
  local_4 = 0xffffffff;
  FUN_1000bbf0(&local_10);
  ExceptionList = pvStack_c;
  return lVar1;
}


