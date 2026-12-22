
/* ==== c_basetable::move_previous @ 1000c480 ==== 
 * signature: int __thiscall move_previous(c_basetable * this)
 * body: 1000c480-1000c52f
 * note: public: int __thiscall c_basetable::move_previous(void)
 */

/* public: int __thiscall c_basetable::move_previous(void) */

int __thiscall c_basetable::move_previous(c_basetable *this)

{
  int iVar1;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0xc480  296  ?move_previous@c_basetable@@QAEHXZ */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001ba68;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffd8;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    FUN_1000cc40(s__s__d____table_not_opened_while_m_1002b688);
  }
  else {
    local_8 = 1;
    CdbRecordset::MovePrevious(*(CdbRecordset **)(this + 0x20));
    iVar1 = CdbRecordset::GetBOF(*(CdbRecordset **)(this + 0x20));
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


