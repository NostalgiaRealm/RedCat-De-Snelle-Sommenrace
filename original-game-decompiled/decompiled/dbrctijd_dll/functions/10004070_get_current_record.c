
/* ==== c_groep::get_current_record @ 10004070 ==== 
 * signature: int __thiscall get_current_record(c_groep * this, groep_record_t * param_1)
 * body: 10004070-10004188
 * note: public: int __thiscall c_groep::get_current_record(struct groep_record_t *)
 */

/* public: int __thiscall c_groep::get_current_record(struct groep_record_t *) */

int __thiscall c_groep::get_current_record(c_groep *this,groep_record_t *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  VARIANTARG local_28;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x4070  222  ?get_current_record@c_groep@@QAEHPAUgroep_record_t@@@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001aad0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffcc;
  if (*(int *)(this + 0x1c) == 0) {
    ExceptionList = &local_10;
    local_14 = &stack0xffffffcc;
    FUN_1000cc40(s__s__d____groep_table_not_opened_w_100299d4);
    ExceptionList = local_10;
    return 0;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28);
  local_8._0_1_ = 1;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)param_1 = uVar2;
  local_8._0_1_ = 0;
  VariantClear(&local_28);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28);
  local_8._0_1_ = 2;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 4) = uVar2;
  local_8._0_1_ = 0;
  VariantClear(&local_28);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28);
  local_8._0_1_ = 3;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 8) = uVar2;
  local_8._0_1_ = 0;
  VariantClear(&local_28);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28);
  local_8 = CONCAT31(local_8._1_3_,4);
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0xc) = uVar2;
  VariantClear(&local_28);
  ExceptionList = local_10;
  return 1;
}


