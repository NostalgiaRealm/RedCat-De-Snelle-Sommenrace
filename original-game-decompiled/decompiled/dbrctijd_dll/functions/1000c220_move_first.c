
/* ==== c_basetable::move_first @ 1000c220 ==== 
 * signature: int __thiscall move_first(c_basetable * this)
 * body: 1000c220-1000c2cf
 * note: public: int __thiscall c_basetable::move_first(void)
 */

/* public: int __thiscall c_basetable::move_first(void) */

int __thiscall c_basetable::move_first(c_basetable *this)

{
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0xc220  266  ?move_first@c_basetable@@QAEHXZ */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001ba08;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffd8;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    FUN_1000cc40(s__s__d____table_not_opened_while_m_1002b5ec);
    local_8 = 0xffffffff;
    FUN_1000bbf0(&local_18);
    ExceptionList = local_10;
    return 0;
  }
  local_8 = 1;
  CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),*(char **)(this + 0x34));
  CdbRecordset::MoveFirst(*(CdbRecordset **)(this + 0x20));
  local_8 = 0xffffffff;
  FUN_1000bbf0(&local_18);
  ExceptionList = local_10;
  return 1;
}


