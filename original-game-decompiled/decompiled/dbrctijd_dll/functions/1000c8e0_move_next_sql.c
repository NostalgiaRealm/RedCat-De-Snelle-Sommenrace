
/* ==== c_basetable::move_next_sql @ 1000c8e0 ==== 
 * signature: int __thiscall move_next_sql(c_basetable * this)
 * body: 1000c8e0-1000c98f
 * note: public: int __thiscall c_basetable::move_next_sql(void)
 */

/* public: int __thiscall c_basetable::move_next_sql(void) */

int __thiscall c_basetable::move_next_sql(c_basetable *this)

{
  int iVar1;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0xc8e0  294  ?move_next_sql@c_basetable@@QAEHXZ */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001bb18;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffd8;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x28) == 0) {
    FUN_1000cc40(s__s__d____table_not_opened_while_m_1002b7cc);
  }
  else {
    local_8 = 1;
    CdbRecordset::MoveNext(*(CdbRecordset **)(this + 0x24));
    iVar1 = CdbRecordset::GetEOF(*(CdbRecordset **)(this + 0x24));
    local_8 = 0xffffffff;
    if (iVar1 == 0) {
      FUN_1000bbf0(&local_18);
      ExceptionList = local_10;
      return 1;
    }
  }
  local_8 = 0xffffffff;
  FUN_1000bbf0(&local_18);
  ExceptionList = local_10;
  return 0;
}


