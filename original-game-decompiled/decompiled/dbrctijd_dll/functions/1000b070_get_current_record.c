
/* ==== c_vraag::get_current_record @ 1000b070 ==== 
 * signature: int __thiscall get_current_record(c_vraag * this, vraag_record_t * param_1)
 * body: 1000b070-1000b1bf
 * note: public: int __thiscall c_vraag::get_current_record(struct vraag_record_t *)
 */

/* public: int __thiscall c_vraag::get_current_record(struct vraag_record_t *) */

int __thiscall c_vraag::get_current_record(c_vraag *this,vraag_record_t *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  short *psVar3;
  VARIANTARG local_28;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0xb070  231  ?get_current_record@c_vraag@@QAEHPAUvraag_record_t@@@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b7d8;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffcc;
  if (*(int *)(this + 0x1c) == 0) {
    ExceptionList = &local_10;
    local_14 = &stack0xffffffcc;
    FUN_1000cc40(s__s__d____vraag_table_not_opened_w_1002b0c0);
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
  psVar3 = (short *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28);
  local_8._0_1_ = 2;
  FUN_1000d020(psVar3,(char *)(param_1 + 4),0xff);
  local_8._0_1_ = 0;
  VariantClear(&local_28);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28);
  local_8._0_1_ = 3;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x104) = uVar2;
  local_8._0_1_ = 0;
  VariantClear(&local_28);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28);
  local_8._0_1_ = 4;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x108) = uVar2;
  local_8._0_1_ = 0;
  VariantClear(&local_28);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28);
  local_8 = CONCAT31(local_8._1_3_,5);
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x10c) = uVar2;
  VariantClear(&local_28);
  ExceptionList = local_10;
  return 1;
}


