
/* ==== c_level::exist_level @ 10007900 ==== 
 * signature: int __thiscall exist_level(c_level * this, int param_1)
 * body: 10007900-100079b8
 * note: public: int __thiscall c_level::exist_level(int)
 */

/* public: int __thiscall c_level::exist_level(int) */

int __thiscall c_level::exist_level(c_level *this,int param_1)

{
  int iVar1;
  undefined4 uStack_38;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x7900  215  ?exist_level@c_level@@QAEHH@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b120;
  local_10 = ExceptionList;
  if (*(int *)(this + 0x1c) == 0) {
    uStack_38 = 0x1000793e;
    ExceptionList = &local_10;
    FUN_1000cc40(s__s__d____level_table_not_opened_w_1002a460);
    ExceptionList = local_10;
    return 0;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),s_Level_1002a458);
  local_8 = 0xffffffff;
  FUN_1000d3ad(&uStack_38,param_1,3);
  CdbRecordset::Seek((CdbRecordset *)PTR_DAT_1002b8d8,*(undefined4 *)(this + 0x20),PTR_DAT_1002b8d8,
                     1);
  iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
  ExceptionList = local_10;
  return (uint)(iVar1 == 0);
}


