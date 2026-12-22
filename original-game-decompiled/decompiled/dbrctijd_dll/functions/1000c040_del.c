
/* ==== c_basetable::del @ 1000c040 ==== 
 * signature: int __thiscall del(c_basetable * this, int param_1)
 * body: 1000c040-1000c140
 * note: public: int __thiscall c_basetable::del(int)
 */

/* public: int __thiscall c_basetable::del(int) */

int __thiscall c_basetable::del(c_basetable *this,int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0xc040  210  ?del@c_basetable@@QAEHH@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b9c8;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffd4;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    pcVar2 = s__s__d____delete_failed_in_table___1002b574;
  }
  else {
    local_8 = 1;
    CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),*(char **)(this + 0x34));
    FUN_1000d3ad(&stack0xffffffc4,param_1,3);
    CdbRecordset::Seek();
    iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
    if (iVar1 == 0) {
      CdbRecordset::Delete(*(CdbRecordset **)(this + 0x20));
      local_8 = 0xffffffff;
      FUN_1000bbf0(&local_18);
      ExceptionList = local_10;
      return 1;
    }
    pcVar2 = s__s__d__No_match_found_searching_t_1002b544;
  }
  FUN_1000cc40(pcVar2);
  local_8 = 0xffffffff;
  FUN_1000bbf0(&local_18);
  ExceptionList = local_10;
  return 0;
}


