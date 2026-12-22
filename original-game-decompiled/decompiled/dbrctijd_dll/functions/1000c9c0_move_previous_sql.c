
/* ==== c_basetable::move_previous_sql @ 1000c9c0 ==== 
 * signature: int __thiscall move_previous_sql(c_basetable * this)
 * body: 1000c9c0-1000ca6f
 * note: public: int __thiscall c_basetable::move_previous_sql(void)
 */

/* public: int __thiscall c_basetable::move_previous_sql(void) */

int __thiscall c_basetable::move_previous_sql(c_basetable *this)

{
  int iVar1;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0xc9c0  308  ?move_previous_sql@c_basetable@@QAEHXZ */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001bb38;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffd8;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x28) == 0) {
    FUN_1000cc40(s__s__d____table_not_opened_while_m_1002b800);
  }
  else {
    local_8 = 1;
    CdbRecordset::MovePrevious(*(CdbRecordset **)(this + 0x24));
    iVar1 = CdbRecordset::GetBOF(*(CdbRecordset **)(this + 0x24));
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


