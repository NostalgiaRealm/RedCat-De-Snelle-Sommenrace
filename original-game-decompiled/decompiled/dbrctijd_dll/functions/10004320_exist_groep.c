
/* ==== c_groep::exist_groep @ 10004320 ==== 
 * signature: int __thiscall exist_groep(c_groep * this, int param_1)
 * body: 10004320-100043d8
 * note: public: int __thiscall c_groep::exist_groep(int)
 */

/* public: int __thiscall c_groep::exist_groep(int) */

int __thiscall c_groep::exist_groep(c_groep *this,int param_1)

{
  int iVar1;
  undefined4 uStack_38;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x4320  214  ?exist_groep@c_groep@@QAEHH@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001ab20;
  local_10 = ExceptionList;
  if (*(int *)(this + 0x1c) == 0) {
    uStack_38 = 0x1000435e;
    ExceptionList = &local_10;
    FUN_1000cc40(s__s__d____groep_table_not_opened_w_10029a1c);
    ExceptionList = local_10;
    return 0;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),s_groep_10029a14);
  local_8 = 0xffffffff;
  FUN_1000d3ad(&uStack_38,param_1,3);
  CdbRecordset::Seek((CdbRecordset *)PTR_DAT_1002b8d8,*(undefined4 *)(this + 0x20),PTR_DAT_1002b8d8,
                     1);
  iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
  ExceptionList = local_10;
  return (uint)(iVar1 == 0);
}


