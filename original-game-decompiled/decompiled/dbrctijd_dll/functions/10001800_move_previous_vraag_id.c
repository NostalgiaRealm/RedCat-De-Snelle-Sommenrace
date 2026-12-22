
/* ==== c_antwoord::move_previous_vraag_id @ 10001800 ==== 
 * signature: int __thiscall move_previous_vraag_id(c_antwoord * this, int param_1)
 * body: 10001800-100018b4
 * note: public: int __thiscall c_antwoord::move_previous_vraag_id(int)
 */

/* public: int __thiscall c_antwoord::move_previous_vraag_id(int) */

int __thiscall c_antwoord::move_previous_vraag_id(c_antwoord *this,int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  VARIANTARG local_28;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x1800  309  ?move_previous_vraag_id@c_antwoord@@QAEHH@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001a528;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffcc;
  if (*(int *)(this + 0x1c) == 0) {
    ExceptionList = &local_10;
    local_14 = &stack0xffffffcc;
    FUN_1000cc40(s__s__d____antwoord_table_not_open_10029490);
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


