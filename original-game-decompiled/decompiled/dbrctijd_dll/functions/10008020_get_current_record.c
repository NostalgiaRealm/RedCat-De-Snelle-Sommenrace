
/* ==== c_paragraaf::get_current_record @ 10008020 ==== 
 * signature: int __thiscall get_current_record(c_paragraaf * this, paragraaf_record_t * param_1)
 * body: 10008020-1000818b
 * note: public: int __thiscall c_paragraaf::get_current_record(struct paragraaf_record_t *)
 */

/* public: int __thiscall c_paragraaf::get_current_record(struct paragraaf_record_t *) */

int __thiscall c_paragraaf::get_current_record(c_paragraaf *this,paragraaf_record_t *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  short *psVar3;
  VARIANTARG local_28;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x8020  229  ?get_current_record@c_paragraaf@@QAEHPAUparagraaf_record_t@@@Z
                        */
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b200;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffcc;
  if (*(int *)(this + 0x1c) == 0) {
    ExceptionList = &local_10;
    local_14 = &stack0xffffffcc;
    FUN_1000cc40(s__s__d____paragraaf_table_not_ope_1002a600);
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
  FUN_1000d020(psVar3,(char *)(param_1 + 4),0x40);
  local_8._0_1_ = 0;
  VariantClear(&local_28);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28);
  local_8._0_1_ = 3;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x45) = uVar2;
  local_8._0_1_ = 0;
  VariantClear(&local_28);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28);
  local_8._0_1_ = 4;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x49) = uVar2;
  local_8._0_1_ = 0;
  VariantClear(&local_28);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28);
  local_8._0_1_ = 5;
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x4d) = uVar2;
  local_8._0_1_ = 0;
  VariantClear(&local_28);
  puVar1 = (undefined2 *)CdbRecordset::GetField(*(CdbRecordset **)(this + 0x20),(long)&local_28);
  local_8 = CONCAT31(local_8._1_3_,6);
  uVar2 = FUN_1000cfc0(puVar1);
  *(uint *)(param_1 + 0x51) = uVar2;
  VariantClear(&local_28);
  ExceptionList = local_10;
  return 1;
}


