
/* ==== c_basetable::move_last_sql @ 1000c840 ==== 
 * signature: int __thiscall move_last_sql(c_basetable * this)
 * body: 1000c840-1000c8db
 * note: public: int __thiscall c_basetable::move_last_sql(void)
 */

/* public: int __thiscall c_basetable::move_last_sql(void) */

int __thiscall c_basetable::move_last_sql(c_basetable *this)

{
  c_basetable *local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0xc840  281  ?move_last_sql@c_basetable@@QAEHXZ */
  local_4 = 0xffffffff;
  pcStack_8 = FUN_1001baf8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_10 = this;
  FUN_1000bbd0(&local_10,(int *)this);
  local_4 = 0;
  if (*(int *)(this + 0x28) == 0) {
    FUN_1000cc40(s__s__d____table_not_opened_while_m_1002b774);
    local_4 = 0xffffffff;
    FUN_1000bbf0(&local_10);
    ExceptionList = pvStack_c;
    return 0;
  }
  CdbRecordset::MoveLast(*(CdbRecordset **)(this + 0x24),-1);
  local_4 = 0xffffffff;
  FUN_1000bbf0(&local_10);
  ExceptionList = pvStack_c;
  return 1;
}


