
/* ==== c_speler::move_first_groep @ 1000a420 ==== 
 * signature: int __thiscall move_first_groep(c_speler * this, int param_1)
 * body: 1000a420-1000a4f0
 * note: public: int __thiscall c_speler::move_first_groep(int)
 */

/* public: int __thiscall c_speler::move_first_groep(int) */

int __thiscall c_speler::move_first_groep(c_speler *this,int param_1)

{
  int iVar1;
  undefined4 uStack_38;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0xa420  267  ?move_first_groep@c_speler@@QAEHH@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b660;
  local_10 = ExceptionList;
  if (*(int *)(this + 0x1c) == 0) {
    uStack_38 = 0x1000a45e;
    ExceptionList = &local_10;
    FUN_1000cc40(s__s__d____speler_table_not_opened_1002adb0);
    ExceptionList = local_10;
    return 0;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),s_Groep_id_1002ada4);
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


