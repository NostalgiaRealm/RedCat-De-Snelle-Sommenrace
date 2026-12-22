
/* ==== c_basetable::move_last @ 1000c300 ==== 
 * signature: int __thiscall move_last(c_basetable * this)
 * body: 1000c300-1000c39b
 * note: public: int __thiscall c_basetable::move_last(void)
 */

/* public: int __thiscall c_basetable::move_last(void) */

int __thiscall c_basetable::move_last(c_basetable *this)

{
  c_basetable *local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0xc300  280  ?move_last@c_basetable@@QAEHXZ */
  local_4 = 0xffffffff;
  pcStack_8 = FUN_1001ba28;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_10 = this;
  FUN_1000bbd0(&local_10,(int *)this);
  local_4 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    FUN_1000cc40(s__s__d____table_not_opened_while_m_1002b628);
    local_4 = 0xffffffff;
    FUN_1000bbf0(&local_10);
    ExceptionList = pvStack_c;
    return 0;
  }
  CdbRecordset::MoveLast(*(CdbRecordset **)(this + 0x20),-1);
  local_4 = 0xffffffff;
  FUN_1000bbf0(&local_10);
  ExceptionList = pvStack_c;
  return 1;
}


