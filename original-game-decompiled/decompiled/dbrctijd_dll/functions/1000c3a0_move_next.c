
/* ==== c_basetable::move_next @ 1000c3a0 ==== 
 * signature: int __thiscall move_next(c_basetable * this)
 * body: 1000c3a0-1000c44f
 * note: public: int __thiscall c_basetable::move_next(void)
 */

/* public: int __thiscall c_basetable::move_next(void) */

int __thiscall c_basetable::move_next(c_basetable *this)

{
  int iVar1;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0xc3a0  282  ?move_next@c_basetable@@QAEHXZ */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001ba48;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffd8;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    FUN_1000cc40(s__s__d____table_not_opened_while_m_1002b658);
  }
  else {
    local_8 = 1;
    CdbRecordset::MoveNext(*(CdbRecordset **)(this + 0x20));
    iVar1 = CdbRecordset::GetEOF(*(CdbRecordset **)(this + 0x20));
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


