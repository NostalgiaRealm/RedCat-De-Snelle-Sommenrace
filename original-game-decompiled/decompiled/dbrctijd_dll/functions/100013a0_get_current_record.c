
/* ==== c_antwoord::get_current_record @ 100013a0 ==== 
 * signature: int __thiscall get_current_record(c_antwoord * this, antwoord_record_t * param_1)
 * body: 100013a0-10001499
 * note: public: int __thiscall c_antwoord::get_current_record(struct antwoord_record_t *)
 */

/* public: int __thiscall c_antwoord::get_current_record(struct antwoord_record_t *) */

int __thiscall c_antwoord::get_current_record(c_antwoord *this,antwoord_record_t *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  short *psVar3;
  VARIANTARG local_28;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x13a0  219  ?get_current_record@c_antwoord@@QAEHPAUantwoord_record_t@@@Z */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001a4a8;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffcc;
  if (*(int *)(this + 0x1c) == 0) {
    ExceptionList = &local_10;
    local_14 = &stack0xffffffcc;
    FUN_1000cc40(s__s__d____antwoord_table_not_open_1002930c);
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
  local_8 = CONCAT31(local_8._1_3_,3);
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x104) = uVar2;
  VariantClear(&local_28);
  ExceptionList = local_10;
  return 1;
}


