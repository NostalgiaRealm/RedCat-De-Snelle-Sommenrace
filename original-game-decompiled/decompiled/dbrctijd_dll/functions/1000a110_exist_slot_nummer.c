
/* ==== c_speler::exist_slot_nummer @ 1000a110 ==== 
 * signature: int __thiscall exist_slot_nummer(c_speler * this, int param_1)
 * body: 1000a110-1000a1c8
 * note: public: int __thiscall c_speler::exist_slot_nummer(int)
 */

/* public: int __thiscall c_speler::exist_slot_nummer(int) */

int __thiscall c_speler::exist_slot_nummer(c_speler *this,int param_1)

{
  int iVar1;
  undefined4 uStack_38;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0xa110  217  ?exist_slot_nummer@c_speler@@QAEHH@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b610;
  local_10 = ExceptionList;
  if (*(int *)(this + 0x1c) == 0) {
    uStack_38 = 0x1000a14e;
    ExceptionList = &local_10;
    FUN_1000cc40(s__s__d____speler_table_not_opened_1002accc);
    ExceptionList = local_10;
    return 0;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),s_Slot_Nummer_1002acc0);
  local_8 = 0xffffffff;
  FUN_1000d3ad(&uStack_38,param_1,3);
  CdbRecordset::Seek((CdbRecordset *)PTR_DAT_1002b8d8,*(undefined4 *)(this + 0x20),PTR_DAT_1002b8d8,
                     1);
  iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
  ExceptionList = local_10;
  return (uint)(iVar1 == 0);
}


