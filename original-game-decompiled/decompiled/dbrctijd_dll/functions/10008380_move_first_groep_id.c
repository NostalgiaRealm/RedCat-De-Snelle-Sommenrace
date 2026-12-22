
/* ==== c_paragraaf::move_first_groep_id @ 10008380 ==== 
 * signature: int __thiscall move_first_groep_id(c_paragraaf * this, int param_1)
 * body: 10008380-10008450
 * note: public: int __thiscall c_paragraaf::move_first_groep_id(int)
 */

/* public: int __thiscall c_paragraaf::move_first_groep_id(int) */

int __thiscall c_paragraaf::move_first_groep_id(c_paragraaf *this,int param_1)

{
  int iVar1;
  undefined4 uStack_38;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x8380  268  ?move_first_groep_id@c_paragraaf@@QAEHH@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b260;
  local_10 = ExceptionList;
  if (*(int *)(this + 0x1c) == 0) {
    uStack_38 = 0x100083be;
    ExceptionList = &local_10;
    FUN_1000cc40(s__s__d____paragraaf_table_not_ope_1002a650);
    ExceptionList = local_10;
    return 0;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),s_Groep_Id_1002a644);
  local_8 = 0xffffffff;
  iVar1 = CdbRecordset::GetBOF(*(CdbRecordset **)(this + 0x20));
  if ((iVar1 != 0) && (iVar1 = CdbRecordset::GetEOF(*(CdbRecordset **)(this + 0x20)), iVar1 != 0)) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_1000d3ad(&uStack_38,param_1,3);
  CdbRecordset::Seek((CdbRecordset *)PTR_DAT_1002b8d8,*(undefined4 *)(this + 0x20),PTR_DAT_1002b8d8,
                     1);
  iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
  ExceptionList = local_10;
  return (uint)(iVar1 == 0);
}


