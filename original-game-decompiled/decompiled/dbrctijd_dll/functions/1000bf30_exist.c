
/* ==== c_basetable::exist @ 1000bf30 ==== 
 * signature: int __thiscall exist(c_basetable * this, int param_1)
 * body: 1000bf30-1000c00f
 * note: public: int __thiscall c_basetable::exist(int)
 */

/* public: int __thiscall c_basetable::exist(int) */

int __thiscall c_basetable::exist(c_basetable *this,int param_1)

{
  int iVar1;
  undefined4 uStack_3c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0xbf30  212  ?exist@c_basetable@@QAEHH@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b9a8;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffd4;
  ExceptionList = &local_10;
  FUN_1000bbd0(&local_18,(int *)this);
  local_8 = 0;
  if (*(int *)(this + 0x1c) == 0) {
    uStack_3c = 0x1000bf7c;
    FUN_1000cc40(s__s__d____table_not_opened_while_u_1002b4e4);
  }
  else {
    local_8 = 1;
    CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),*(char **)(this + 0x34));
    local_8 = 0;
    FUN_1000d3ad(&uStack_3c,param_1,3);
    CdbRecordset::Seek(*(CdbRecordset **)(this + 0x20),*(CdbRecordset **)(this + 0x20),
                       PTR_DAT_1002b8d8,1);
    iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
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


