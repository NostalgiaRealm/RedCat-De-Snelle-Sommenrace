
/* ==== c_datadiskette::move_previous_paragraaf_id @ 100032e0 ==== 
 * signature: int __thiscall move_previous_paragraaf_id(c_datadiskette * this, int param_1)
 * body: 100032e0-10003394
 * note: public: int __thiscall c_datadiskette::move_previous_paragraaf_id(int)
 */

/* public: int __thiscall c_datadiskette::move_previous_paragraaf_id(int) */

int __thiscall c_datadiskette::move_previous_paragraaf_id(c_datadiskette *this,int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  VARIANTARG local_28;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x32e0  305  ?move_previous_paragraaf_id@c_datadiskette@@QAEHH@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001a938;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffcc;
  if (*(int *)(this + 0x1c) == 0) {
    ExceptionList = &local_10;
    local_14 = &stack0xffffffcc;
    FUN_1000cc40(s__s__d____datadiskette_table_not_o_100296a8);
  }
  else {
    local_8 = 0;
    ExceptionList = &local_10;
    CdbRecordset::MovePrevious(*(CdbRecordset **)(this + 0x20));
    iVar1 = CdbRecordset::GetBOF(*(CdbRecordset **)(this + 0x20));
    if (iVar1 == 0) {
      puVar2 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28)
      ;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_1000cfc0(puVar2);
      VariantClear(&local_28);
      ExceptionList = local_10;
      return (uint)(uVar3 == param_1);
    }
  }
  ExceptionList = local_10;
  return 0;
}


