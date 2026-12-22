
/* ==== c_hoofdstuk::exist_nummer @ 10004c40 ==== 
 * signature: int __thiscall exist_nummer(c_hoofdstuk * this, int param_1)
 * body: 10004c40-10004cf8
 * note: public: int __thiscall c_hoofdstuk::exist_nummer(int)
 */

/* public: int __thiscall c_hoofdstuk::exist_nummer(int) */

int __thiscall c_hoofdstuk::exist_nummer(c_hoofdstuk *this,int param_1)

{
  int iVar1;
  undefined4 uStack_38;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x4c40  216  ?exist_nummer@c_hoofdstuk@@QAEHH@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001ac20;
  local_10 = ExceptionList;
  if (*(int *)(this + 0x1c) == 0) {
    uStack_38 = 0x10004c7e;
    ExceptionList = &local_10;
    FUN_1000cc40(s__s__d____hoofdstuk_table_not_ope_10029c18);
    ExceptionList = local_10;
    return 0;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  CdbRecordset::SetIndex(*(CdbRecordset **)(this + 0x20),s_Nummer_10029c10);
  local_8 = 0xffffffff;
  FUN_1000d3ad(&uStack_38,param_1,3);
  CdbRecordset::Seek((CdbRecordset *)PTR_DAT_1002b8d8,*(undefined4 *)(this + 0x20),PTR_DAT_1002b8d8,
                     1);
  iVar1 = CdbRecordset::GetNoMatch(*(CdbRecordset **)(this + 0x20));
  ExceptionList = local_10;
  return (uint)(iVar1 == 0);
}


